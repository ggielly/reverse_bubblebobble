# 06 — Items, bonus et compteurs internes

## 1. Deux items par round

À chaque round, le jeu fait apparaître :

1. un **item de points** (fruits, gâteaux, bijoux…) après quelques secondes ;
2. un **item spécial** (pouvoir) après un délai plus long.

Le minuteur de l'item spécial est en `0xF461` :

```
0x8657  LD HL,0x02D0      ; 720 trames = 12 s
        LD A,(0xF44D)
        AND A
        JR Z, ok
        LD HL,0x00F0      ; 240 trames = 4 s (boule de cristal)
ok:     LD (0xF461),HL
```

## 2. Sélection de l'item spécial

La routine est dans la **banque 2** du Z80 maître, à `0x85E0` (adresse CPU
`0x85E0` quand la banque 2 est mappée). Elle est appelée au démarrage du round.

```
0x85F4  LD A,(0xE5D3)
        AND A
        JR NZ, aucun_item      ; flag "pas d'item"
        LD A,(0xE64B)
        CP 0x63
        JR Z, aucun_item       ; niveau 100 : pas d'item
        LD HL,0xE612
        LD A,(HL)
        AND A
        JR Z, scan_table
        DEC (HL)               ; potions forcées par le crayon
        LD A,(HL)
        ADD A,9
        LD (0xF45E),A          ; item 9/10/11 = potions
        JR spawn
scan_table:
        LD B,0x36              ; 54 items
        LD HL,0xB4F2           ; table des items
boucle:
        LD E,(HL) ; INC HL
        LD D,(HL) ; INC HL     ; DE = adresse du compteur
        ...
        LD A,(0xE5DC)          ; difficulté
        LD HL,0x8667
        CALL add               ; index 0..3
        LD A,(HL)              ; AA/BB/CC/DD
        POP HL
        CALL add               ; HL = seuil
        LD A,(DE)              ; valeur du compteur
        CP (HL)                ; compteur >= seuil ?
        JR NC, choisi
        INC HL                 ; saute le flag
        DJNZ boucle
aucun_item:
        LD HL,0xF45F
        SET 3,(HL)             ; bit 3 = pas d'item
        RET
choisi:
        LD A,(HL)              ; flag "cloche"
        LD (0xF463),A
        LD A,B
        DEC A
        LD (0xF45E),A          ; numéro d'item
        XOR A
        LD (DE),A              ; remet le compteur à 0
```

### Format d'une entrée (7 octets)

```
+0 : adresse du compteur (16 bits, little endian)
+2 : seuil AA  (difficulté 0x0C-0x1E, very hard)
+3 : seuil BB  (0x08-0x0B, hard)
+4 : seuil CC  (0x00-0x04, easy)
+5 : seuil DD  (0x05-0x07, normal)
+6 : flag "cloche" (0/1)
```

La table est ordonnée de l'item `0x35` vers l'item `0x00`. Le **premier** item
dont le compteur atteint son seuil est choisi : plus le numéro est élevé, plus
l'item est prioritaire. Les autres compteurs ne sont pas remis à zéro.

Mapping difficulté → seuil (`0x8667`) :

| Difficulté `0xE5DC` | Index | Octet utilisé |
|---|---|---|
| `0x00-0x04` | 2 | CC (facile) |
| `0x05-0x07` | 3 | DD (normal) |
| `0x08-0x0B` | 1 | BB (difficile) |
| `0x0C-0x1E` | 0 | AA (très difficile) |

## 3. Table complète des 54 items

`ctr` = adresse du compteur ; `AA/BB/CC/DD` = seuils bruts.

| # | Item | ctr | AA | BB | CC | DD | Effet |
|---:|---|---|---:|---:|---:|---:|---|
| `0x00` | bonbon rouge/blanc | `E5DF` | 23 | 23 | 23 | 23 | bulles longue portée |
| `0x01` | bonbon violet/cyan | `E5E0` | 23 | 23 | 23 | 23 | bulles rapides |
| `0x02` | bonbon orange/jaune | `E5E4` | 23 | 23 | 23 | 23 | tir rapide |
| `0x03` | chaussures | `E5E6` | 0C | 0C | 0C | 0C | course rapide |
| `0x04` | horloge | `E5E1` | 0C | 0C | 0C | 0C | gèle le temps |
| `0x05` | bombe | `E5E2` | 13 | 10 | 0A | 0D | diamants 6k/10k |
| `0x06` | parapluie orange | `E5E3` | 0F | 0F | 0F | 0F | saute 3 niveaux |
| `0x07` | parapluie rouge | `E5E3` | 14 | 14 | 14 | 14 | saute 5 niveaux |
| `0x08` | parapluie violet | `E5E3` | 19 | 19 | 19 | 19 | saute 7 niveaux |
| `0x09` | potion tournesol | `E5E7` | 0F | 0F | 0F | 0F | pluie d'items |
| `0x0A` | potion fleur | `E5E7` | 10 | 10 | 10 | 10 | pluie d'items |
| `0x0B` | potion trèfle | `E5E7` | 11 | 11 | 11 | 11 | pluie d'items |
| `0x0C` | potion arc-en-ciel | `E5E7` | 12 | 12 | 12 | 12 | pluie d'items |
| `0x0D` | potion note | `E5E7` | 13 | 13 | 13 | 13 | pluie d'items |
| `0x0E` | cœur clignotant | `E5E8` | 41 | 3C | 32 | 37 | invincibilité |
| `0x0F` | anneau cyan | `E5E9` | 03 | 03 | 03 | 03 | points en courant |
| `0x10` | anneau violet | `E5EA` | 03 | 03 | 03 | 03 | 500 pts / saut |
| `0x11` | anneau rouge | `E5EB` | 03 | 03 | 03 | 03 | 100 pts / bulle |
| `0x12` | croix bleue | `E5F6` | 0D | 0C | 0A | 0B | inonde l'écran |
| `0x13` | croix jaune/rouge | `E5F7` | 10 | 0E | 0A | 0C | éclairs |
| `0x14` | croix rouge/orange | `E5EE` | 07 | 06 | 04 | 05 | 16 boules de feu |
| `0x15` | lanterne cyan | `E5EF` | 05 | 05 | 05 | 05 | pouvoirs de base (P1) |
| `0x16` | lanterne rouge | `E5F0` | 05 | 05 | 05 | 05 | pouvoirs + tirs (P2) |
| `0x17` | lanterne violette | `E5EC` | 02 | 02 | 01 | 01 | explosion |
| `0x18` | lanterne jaune | `E5ED` | 04 | 03 | 01 | 02 | pouvoirs de tir |
| `0x19` | livre | `E5F3` | 10 | 0E | 0A | 0C | tremblement + diamants |
| `0x1A` | tiare étoile | `E5F4` | 10 | 0E | 0A | 0C | étoiles |
| `0x1B` | collier perles rouge | `E5D9` | 1E | 19 | 0F | 14 | 10 lettres EXTEND |
| `0x1C` | collier perles argent | `E5DA` | 1E | 19 | 0F | 14 | item rebondissant |
| `0x1D` | fourchette | `F457` | 01 | 01 | 01 | 01 | légumes volants |
| `0x1E` | coffre violet | `F458` | 01 | 01 | 01 | 01 | diamant 80k |
| `0x1F` | coffre rose | `E601` | 03 | 03 | 03 | 03 | diamant 70k |
| `0x20` | coffre marron | `E602` | 03 | 03 | 03 | 03 | diamant 60k |
| `0x21` | coffre cyan | `E600` | 03 | 03 | 03 | 03 | diamant 50k |
| `0x22` | coffre gris | `E5FF` | 03 | 03 | 03 | 03 | diamant 40k |
| `0x23` | gâteau pointu | `E5FD` | 03 | 03 | 03 | 03 | 30k |
| `0x24` | brioche | `E5FC` | 03 | 03 | 03 | 03 | 30k |
| `0x25` | canne melon | `E5FB` | 03 | 03 | 03 | 03 | 20k |
| `0x26` | canne orange | `E5FA` | 03 | 03 | 03 | 03 | 10k |
| `0x27` | sucette | `E5F9` | 03 | 03 | 03 | 03 | 10k |
| `0x28` | double sucette | `E5F8` | 03 | 03 | 03 | 03 | 10k |
| `0x29` | cloche | `E5FE` | 0E | 0C | 08 | 0A | avertit d'un item |
| `0x2A` | pieuvre | `E604` | 01 | 01 | 01 | 01 | bulles en X |
| `0x2B` | flamant | `E605` | 01 | 01 | 01 | 01 | bulles en formes |
| `0x2C` | bière | `E606` | 01 | 01 | 01 | 01 | bulles en pizzas |
| `0x2D` | couteau | `E607` | 01 | 01 | 01 | 01 | objets volants |
| `0x2E` | boule de cristal | `E609` | 01 | 01 | 01 | 01 | items à 4 s |
| `0x2F` | **crayon** | `E60A` | 01 | 01 | 01 | 01 | **777 niveaux** (voir `07`) |
| `0x30` | crâne | `E611` | 14 | 19 | 1E | 1B | « hurry up » immédiat |
| `0x31` | porte niveau 20 | `E60D` | 01 | 01 | 01 | 01 | salle au trésor |
| `0x32` | porte niveau 30 | `E60E` | 01 | 01 | 01 | 01 | salle au trésor |
| `0x33` | porte niveau 40 | `E60F` | 01 | 01 | 01 | 01 | salle au trésor |
| `0x34` | warp niveau 70 | `E610` | 01 | 01 | 01 | 01 | saute au niveau 70 |
| `0x35` | canette de coke | `E608` | 01 | 01 | 01 | 01 | pluie de donuts |

## 4. Où les compteurs sont incrémentés

| Compteur | Adresse | Site d'incrément | Événement |
|---|---|---|---|
| bulles soufflées | `E5DF` | `0x4BE2` | `INC (HL)` après un tir |
| bulles vides éclatées | `E5E0` | `0x5D8F` | `INC (HL)` |
| bulles d'éclair | `E5E1` | `0x82BC` (banque 0) | pop d'une bulle d'éclair |
| bulles de feu | `E5E2` | `0x8D37` (banque 1) | pop d'une bulle de feu |
| bulles d'eau | `E5E3` | `0xA12B` (banque 2) | pop d'une bulle d'eau |
| sauts | `E5E4` | `0x48C9` | `INC (HL)` |
| distance | `E5E5/E5E6` | `0x480F` | `E5E5 += (IX+0x20)`, retenue dans `E5E6` |
| passages bas→haut | `E5E7` | `0x4319` | chute sous l'écran |
| parties commencées | `E5D9` | `0x2007` | +1 (1P) ou +2 (2P) |
| niveaux commencés | `E5DA` | `0x2278` | +1 à chaque niveau |
| 777 niveaux | `E60B/60C` | `0x225E` | +1, compare 777 |
| continues P1 | `E5EF` | `0xB25A` (banque 2) | joueur 1 rejoint une partie |
| continues P2 | `E5F0` | `0xB328` (banque 2) | joueur 2 rejoint une partie |

## 5. Les cas cités

### Chaussures (distance)

```
0x480F  LD HL,0xE5E5
        LD A,(HL)
        ADD A,(IX+0x20)    ; vitesse du joueur
        LD (HL),A
        JR NC, +
        INC HL
        INC (HL)           ; E5E6
```

`E5E6` doit atteindre `12` (0x0C) en facile/normal. Comme `E5E5` compte les
pixels et retenue tous les 256, cela fait 12 × 256 = 3072 unités de déplacement
au sol. La valeur 384 citée dans certaines docs correspond à 3072/8 (unités de
8 pixels).

### Bulles d'eau (parapluies)

`E5E3` : 15 → parapluie orange (3 niveaux), 20 → rouge (5), 25 → violet (7).
Le compteur est aussi incrémenté quand une bulle d'eau éclate sans effet visuel.

### Bulles soufflées / sauts / bulles vides (bonbons)

`E5DF`, `E5E4`, `E5E0` : seuil 35 (`0x23`) → bonbons de pouvoir.

### 5 continues (lanternes)

`E5EF` (P1) et `E5F0` (P2) sont incrémentés quand un joueur **rejoint une partie
en cours** (continue). Seuil 5 → item `0x15` (lanterne cyan) ou `0x16`
(lanterne rouge), qui donnent les pouvoirs de base. C'est bien le « bonus au
bout de 5 continues ».

### 777 niveaux (crayon)

Voir `07_SECRET_777.md`.
