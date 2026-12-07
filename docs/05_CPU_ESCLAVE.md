# 05 — Le Z80 esclave (`a78-08.37`)

## 1. Boot

```
0x0000  DI
        IM 1
        LD SP,0xF7CE
        CALL 0x017B
        EI
0x000A  JR $            ; boucle d'attente
```

Comme le maître, l'esclave ne fait rien dans son flot principal : tout le travail
est dans l'interruption.

## 2. Interruptions

| Vecteur | Adresse | Contenu |
|---|---|---|
| IM1 / IRQ | `0x0038` | `JP 0x0068` |
| NMI | `0x0066` | vecteur NMI (non utilisé pour la logique de jeu) |

Le Z80 esclave est cadencé par le **vblank** (`set_vblank_int` dans MAME), à
60 Hz. À chaque IRQ :

```
0x0068  LD HL,0xF66E
        INC (HL)          ; compteur de trames pour le maître
        CALL 0x00A9       ; décompression du niveau
        CALL 0x02E0       ; portes / salles au trésor
        LD A,(0xF66B)
        CP 0x49
        JP NZ, fin        ; si le maître n'est pas en jeu, on saute
        CALL 0x01B9       ; collisions joueurs
        CALL 0x0266
        CALL 0x03BB
        CALL 0x08F0
        CALL 0x0A30
        CALL 0x0A67
        CALL 0x0C46
        CALL 0x0BCF
        CALL 0x0A9E
        CALL 0x0B4C
        CALL 0x0C79
        CALL 0x0CA6
        CALL 0x0CCE
        CALL 0x0B98
        CALL 0x0190
fin:    EI
        RET
```

`0xF66B == 0x49` est le flag « partie en cours » écrit par le maître dans la RAM
partagée.

## 3. Rôle réel

L'esclave n'a **pas** accès à la VRAM. Il ne peut lire/écrire que :

- sa ROM `0x0000-0x7FFF` ;
- la RAM partagée `0xE000-0xF7FF`.

Il simule donc les objets et publie des résultats que le maître recopie vers
`0xDD00` puis affiche. C'est le CPU « logique de jeu » :

- décompression du niveau ;
- collisions joueurs / bulles / ennemis ;
- portes et salles au trésor ;
- physique des bulles et des objets ;
- état des joueurs.

## 4. Format des niveaux

`sub_A9` (0x00A9) :

```
LD A,(0xE64B)      ; numéro de round 0..99
LD E,A
LD D,0
LD BC,0x0120
CALL 0x0130        ; HL = round * 0x120
LD DE,0x0CFC
ADD HL,DE          ; source = 0x0CFC + round*0x120
LD DE,0xE3E8
...
```

La table des niveaux est donc dans la ROM de l'esclave :

- base : `0x0CFC`
- 100 enregistrements de `0x120` octets (288 octets)
- dernier niveau : `0x0CFC + 99*0x120 = 0x7C5C`
- fin de table : `0x7D7C`

Chaque enregistrement est un flux de **384 codes de 6 bits**, lu MSB-first.
`0x120` octets = 2304 bits = 384 × 6. Le décodeur `sub_A9` transforme chaque
code en un octet de tuile en plaçant ses 6 bits aux positions `0,1,2,4,5,6`
(les bits 3 et 7 restent à 0) :

```
tuile = (code & 0x07) | ((code & 0x38) << 1)
```

La grille décodée fait **16 × 24** (384 codes), mais le playfield utilisé est
constitué des 288 premiers octets, soit **16 × 18** (rangée 0 = bas de
l'écran). Les 96 tuiles suivantes sont décodées puis écrasées/ignorées. Les
valeurs observées sont `00`, `11`, `22`, `33`, `44`, `01`, `10`, `24`, `43`…
et jamais `08`/`80`.

Exemple, niveau 1 (`0x0CFC`) :

```
01 24 92 49 24 a4 91 b6 db 6d b6 c0 ...
```

Décodé (rangée 0 = bas) :

```
00 #======++------#
01 #======++------#
02 #======++------#
03 #======  ------#
04 #              #
...
09 ## ]########[ ##
...
14 ## ]########[ ##
...
19 ## ]########[ ##
```

Le décodeur a été validé **bit pour bit** contre la routine Z80 originale sur
les 100 niveaux (`tools/level_format.py`, `tools/decode_level.py`).

## 5. Structures joueurs

Les joueurs sont dans la RAM partagée :

| Adresse | Joueur |
|---|---|
| `0xE691` | joueur 1 |
| `0xE6C3` | joueur 2 |

Taille : `0x32` octets. Champs utilisés (observés) :

| Offset | Usage |
|---|---|
| `+0x00` | flags d'état / actif |
| `+0x01/+0x02` | X / Y |
| `+0x07` | état animation |
| `+0x0A/0x0B/0x0C` | flags de capacité |
| `+0x0D/+0x0E` | pointeur d'animation |
| `+0x20` | vitesse / delta de déplacement |
| `+0x26` | compteur d'invincibilité |
| `+0x28` | munitions (boules de feu) |
| `+0x2C` | flag « running shoes » |
| `+0x2D` | flags d'items (rings, cross, etc.) |
| `+0x2E` | niveau « rapid-fire » |
| `+0x2F` | niveau « fast bubbles » |
| `+0x30` | niveau « speed » |
| `+0x31` | niveau « long-range » |

Ces offsets correspondent aux `LD (IX+$2E),$05` etc. documentés dans les
analyses d'items.

## 6. Portes et salles au trésor

`sub_2E0` (0x02E0) lit :

- `0xE723` : type de porte / niveau cible (`0x29` = niveau 40 ?) ;
- `0xF66B` : état de partie ;
- `0xE730` : flag de salle au trésor.

Il gère l'apparition des portes des niveaux 20/30/40 et la warp du niveau 50
vers le 70, ainsi que les salles de diamants.

## 7. Ce que l'esclave ne fait pas

- Pas d'accès VRAM : il ne dessine rien.
- Pas d'accès aux entrées : c'est le MCU.
- Pas de son : c'est le Z80 son.
- Pas de compteur d'items : la sélection des items est dans le Z80 maître,
  banque 2 (voir `06`).
