# 02 — Architecture des trois CPU et mémoire partagée

## 1. Vue d'ensemble

```
                 +---------------------------+
                 |        MC6801U4           |
                 |  ROM 0xF000-0xFFFF (4K)   |
                 |  RAM 0x40-0xFF            |
                 +----+----------+-----------+
                      | P1/P2/P3/P4 (bus 12 bits)
                      v
+----------------+  0xFC00-0xFFFF  +----------------+
|   Z80 maître   |<--------------->|  RAM partagée  |
| a78-06 + a78-05|                 |  MCU           |
|                |                 +----------------+
|  0xE000-0xF7FF |<----+           
+--------+-------+     |           +----------------+
         |             +---------->|  Z80 esclave   |
         |  VRAM/objets            |  a78-08.37     |
         v                         +----------------+
      écran / sprites
```

- Le **maître** gère le boot, la vidéo, le son, les entrées et la logique des
  items. Il tourne intégralement en interruption.
- L'**esclave** simule les objets (niveau, bulles, collisions, portes) et écrit
  ses résultats dans `0xE000-0xF7FF`.
- Le **MCU** scanne les entrées, cadence l'IRQ du maître, calcule les
  déplacements d'ennemis, vérifie l'intégrité du système et sert des overlays
  Z80.

## 2. Interruptions du Z80 maître

Le maître est en **IM 2**. Au boot :

```
0x00C4 : LD HL,0x0B2E
         LD A,H        ; A = 0x0B
         LD I,A        ; I = 0x0B
         LD A,L        ; A = 0x2E
         LD (0xFC00),A ; octet de vecteur = 0x2E
```

L'acquittement d'interruption du Z80 lit l'octet de vecteur dans `0xFC00`
(callback MAME `mcram_vect_r`). Le CPU lit ensuite le mot à
`(I<<8)|vecteur = 0x0B2E`, qui contient `0x044D`.

Table IM2 : `0x0B00-0x0BFF`, 128 entrées de 16 bits. L'entrée utilisée est
`0x0B2E -> 0x044D`.

> Le MCU **ne change pas** `0xFC00`. La valeur `0x2E` est écrite une seule fois
> par le maître. Le vecteur est stable ; c'est le handler `0x044D` qui dispatch
> selon l'état partagé.

### Handler `0x044D`

```
PUSH AF
LD (0xFA80),A        ; chien de garde matériel
LD A,(0xFC20)        ; DSW0
AND 5
JP Z, 0x04D8         ; mode test / autre
LD A,(0xE194)
AND A
JR Z, 0x0490
CALL 0x04AD          ; copie E1CD -> DD00 (0x168 octets)
...
0x0490: LD (0xE1C7),SP
        LD SP,0xE1C5
        CALL 0x04BE  ; mise à jour d'une trame
        LD SP,(0xE1C7)
        POP AF
        EI
        RETI
```

`0x04BE` (frame_update) appelle :

- `0x0BE4` — lecture des entrées / états
- `0x0CAC` — gestion d'état (reset de round, HUD, etc.)
- `0x0E7E` — divers
- `0x0504` — compteurs 60 Hz
- `0x0524` — chien de garde du Z80 esclave

## 3. Qui déclenche l'IRQ ?

Le MCU, sur son propre timer/interruption. Il vérifie la « boîte aux lettres »
`0xFF98` :

```
sub_F1F8:
  lire 0xFF98
  si == 0x47 :
      P1 bit6 = 0
      P1 bit6 = 1
      P1 bit6 = 0     ; impulsion -> IRQ maître
```

Le maître écrit `0x47` dans `0xFF98` une seule fois, juste avant `EI` :

```
0x01D7 : LD A,0
         RST 0x30
         LD HL,0xFF98
         LD (HL),0x47
         LD A,0xAA
         CALL 0x0EE0
         ...
         EI
0x01ED : JR $
```

`0xFF98` n'est remis à 0 que si l'IRQ a interrompu du code situé en
`0xFC00-0xFFFF` (test `LD A,H / CP 0xC0` sur l'adresse de retour). En pratique,
il reste à `0x47` : le MCU délivre donc une IRQ à chaque période de son timer.
**Le MCU est l'horloge de trame du jeu.**

## 4. Chien de garde croisé

Le système se surveille en permanence :

| Surveillant | Surveillé | Mécanisme |
|---|---|---|
| maître | chien matériel | écrit `0xFA80` à chaque IRQ |
| maître | Z80 esclave | lit `0xF66E` ; si inchangé pendant 180 trames → `RST 0` |
| MCU | maître | exige `0xFF98 == 0x47` et `0xFF97 == 0x4A` |
| maître | MCU | exige `0xFC85 == 0x37` et vérifie le checksum `0xFC82/83` |

Extrait du watchdog esclave (`0x0524`) :

```
LD A,(0xF66E)     ; compteur de trames tenu par l'esclave
LD HL,0xE339
CP (HL)
LD (HL),A
INC HL
JR NZ, ok
INC (HL)          ; E33A++
LD A,(HL)
CP 0xB4           ; 180
RET C
RST 0             ; reset machine
```

## 5. RAM de travail `0xE000-0xF7FF` (maître + esclave)

| Adresse | Usage observé |
|---|---|
| `0xE000-0xE1CC` | état de jeu / buffers |
| `0xE1CD-0xE334` | buffer objet de `0x168` octets recopié vers `0xDD00` |
| `0xE335-0xE337` | compteurs 60 Hz |
| `0xE338` | compteur de trames |
| `0xE339/0xE33A` | synchro trame esclave + watchdog |
| `0xE341` | gel du temps (item horloge) |
| `0xE350` | nombre de niveaux à sauter (parapluie) |
| `0xE35E-0xE366` | état des entrées / compteur de départ |
| `0xE380` | flags divers |
| `0xE397` | autorisation d'initialisation du niveau |
| `0xE3E8` | tilemap de niveau décompressée (288 octets) |
| `0xE5D1/0xE5D2/0xE5DB` | flags des codes du titre : Original / Power Up / Super |
| `0xE5D3` | « pas d'item ce round » |
| `0xE5D7/0xE5D8` | file d'items |
| `0xE5D9` | parties commencées (item `0x1B`) |
| `0xE5DA` | niveaux commencés (item `0x1C`) |
| `0xE5DC` | difficulté courante |
| `0xE5DF…0xE611` | compteurs d'items (voir `06`) |
| `0xE60A` | verrou « 777 niveaux » (item `0x2F`) |
| `0xE60B/0xE60C` | compteur 16 bits des niveaux, modulo 777 |
| `0xE612` | potions forcées restantes |
| `0xE64B` | numéro de round (0 = niveau 1, 99 = niveau 100) |
| `0xE691` | structure joueur 1 (`0x32` octets) |
| `0xE6C3` | structure joueur 2 (`0x32` octets) |
| `0xF44D` | flag « boule de cristal » (items à 4 s au lieu de 12 s) |
| `0xF456` | temps du niveau précédent |
| `0xF45E` | item spécial sélectionné |
| `0xF45F` | flags de l'item (bit 3 = aucun) |
| `0xF461` | minuteur d'apparition (720 ou 240 trames) |
| `0xF463` | flag « cloche » |
| `0xF531` | flag potion arc-en-ciel |
| `0xF590` | flag croix d'eau |
| `0xF595` | flag croix d'éclair |
| `0xF676` | lettres EXTEND gratuites |

## 6. RAM partagée MCU `0xFC00-0xFFFF`

| Adresse | Sens | Usage |
|---|---|---|
| `0xFC00` | maître | octet de vecteur IM2 (`0x2E`) |
| `0xFC1E` | MCU | accumulateur / compteur d'état |
| `0xFC1F` | MCU→maître | miroir de `IN0` (coin, tilt, service) |
| `0xFC20` | MCU→maître | miroir `DSW0` (mode, sons, pièces) |
| `0xFC21` | MCU→maître | miroir `DSW1` (difficulté, vies, bonus) |
| `0xFC22` | MCU→maître | miroir `IN1` (joueur 1) |
| `0xFC23` | MCU→maître | miroir `IN2` (joueur 2) |
| `0xFC24/25/26` | MCU | compteurs des machines à états `F2A7/F347/F3E3` |
| `0xFC27-0xFC5E` | MCU→maître | résultat du calcul de déplacement des 7 ennemis |
| `0xFC5F` | maître→MCU | demande de calcul ennemi, joueur 1 |
| `0xFC60/61` | maître→MCU | cible X/Y joueur 1 |
| `0xFC62/63` | MCU→maître | « ennemis déplacés » + nombre |
| `0xFC67` | maître→MCU | demande de calcul ennemi, joueur 2 |
| `0xFC68/69` | maître→MCU | cible X/Y joueur 2 |
| `0xFC6A/6B` | MCU→maître | résultat joueur 2 |
| `0xFC6F/70/7E` | maître→MCU | commandes des machines à états |
| `0xFC71` | maître→MCU | état « continue » |
| `0xFC72/76/80` | maître→MCU | index de séquence de pattern |
| `0xFC73/77/81` | MCU→maître | octet de pattern |
| `0xFC78/79` | maître→MCU | compteur à rebours 16 bits |
| `0xFC7A/7B` | MCU→maître | résultat / gel du temps (item horloge) |
| `0xFC7C` | MCU | compteur 6 phases |
| `0xFC82/83` | MCU→maître | checksum de la ROM MCU |
| `0xFC85` | MCU→maître | signature `0x37` |
| `0xFC88…` | MCU→maître | zone d'upload des overlays Z80 |
| `0xFF94` | maître→MCU | demande de coin lockout |
| `0xFF97` | maître→MCU | doit valoir `0x4A` |
| `0xFF98` | maître→MCU | `0x47` = demande d'IRQ |
| `0xFF99` | MCU→maître | « entrées prêtes » |

## 7. Pourquoi le jeu paraît « spaghetti »

- Trois CPU, trois espaces d'adressage, deux RAM partagées.
- Le maître n'a pas de boucle principale : tout est dans l'IRQ.
- Le MCU est indispensable pour l'IRQ, les entrées et une partie des ennemis.
- Les compteurs d'items sont dispersés dans plusieurs banques ROM.
- Les tests de protection sont dupliqués (signature `0x37`, checksum, `I`/`0xFC00`,
  handshake `0x47/0x4A`, watchdogs croisés).
