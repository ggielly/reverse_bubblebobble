# 11 — Deuxième passe : points ouverts résolus

Cette passe ferme les trois points laissés ouverts dans le premier rapport :

1. le déclenchement des overlays Z80 du MCU ;
2. la sémantique des machines à états MCU `F2A7/F347/F3E3` ;
3. le format exact des niveaux (bit → tuile).

## 1. Overlays Z80 du MCU : mécanisme prouvé, mais dormant

### Rappel du protocole

Le MCU stocke cinq blocs de 256 octets de code Z80 :

| Bloc | Source | Destination |
|---|---|---|
| 0 | `0xF9BB` | `0xFC88` |
| 1 | `0xFABB` | `0xFC88` |
| 2 | `0xFBBB` | `0xFD88` |
| 3 | `0xFCBB` | `0xFE88` |
| 4 | `0xFDBB` | `0xFE88` |

Trois services d'upload lisent une boîte aux lettres :

```
sub_F903 : FF88 = commande (1), FF8A = bloc, FF89 = offset source,
           FF8B = offset destination -> copie 1 octet vers FC88+dest,
           puis FF88 = 0xFF (terminé)
sub_F93D : idem vers FD88 (FF8C/8E/8D/8F)
sub_F977 : idem vers FE88 (FF90/92/91/93)
```

### Test forcé

Sous MAME, en écrivant manuellement :

```
FF88 = 01
FF89 = 00
FF8A = 00
FF8B = 00
```

on observe au tick suivant :

```
FF88 = FF
FC88 = 17 00 00 ...
```

`0x17` est bien le premier octet du bloc 0 (`RLA`). Le service fonctionne.

### En jeu normal

Sur 20 secondes de partie 1P puis 2P, avec lecture toutes les 120 trames :

```
FF88-93: 00 00 00 00 00 00 00 00 00 00 00 00
FC88:    00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
FD88:    00 ...
FE88:    00 ...
```

Aucune requête n'est émise. Recherche statique :

- aucun `LD (0xFF88),A` / `LD HL,0xFF88` / `LD (0xFF88),HL` dans la ROM
  maître (fixe ou banques) ;
- aucun `CALL 0xFC88` / `JP 0xFC88` ;
- le seul `OUT (0x6E),A` repéré dans la ROM est en réalité **une donnée**
  interprétée comme instruction dans une table de saut, pas un vrai `OUT`.

### Conclusion

Le chemin d'upload est **fonctionnel mais jamais appelé** par `bublbobl`.
Deux hypothèses raisonnables :

- code de protection/overlay hérité d'une autre révision ou d'un firmware
  Taito partagé (Tokio, etc.) ;
- voie de secours/test non câblée dans cette révision.

Ce n'est donc pas le mécanisme principal de la protection : celle-ci repose
sur `0xFC85 = 0x37`, le checksum `0xFC82/83`, le handshake `0xFF97/0xFF98` et
le watchdog `0xF66E`.

## 2. Machines à états MCU : sémantique et inutilisation

### Commandes

Trois routines quasi identiques lisent une commande et agissent sur un
compteur :

| Routine | Commande | Compteur | État |
|---|---|---|---|
| `F2A7` | `FC6F` | `FC24` | `FC52` |
| `F347` | `FC70` | `FC25` | `FC53` |
| `F3E3` | `FC7E` | `FC26` | `FC54` |

Commandes de `F2A7`/`F347` (`FC6F`/`FC70` → `FC24`/`FC25`) :

| Commande | Effet |
|---|---|
| `01` | initialise depuis `DSW1` (vies) |
| `02` | incrémente |
| `04` | décrémente |
| `08` | force `0x0A` (10) |

Commandes de `F3E3` (`FC7E` → `FC26`) :

| Commande | Effet |
|---|---|
| `01` | remet `FC26`/`FC54` à 0 |
| `02` | incrémente |
| `04` | force `0x31` |
| `08` | force `0x62` |
| `10` | force `0x63` |
| `20` | force `0x64` |
| `40` | force `0x65` |

Pour `F2A7`/`F347`, la commande `01` lit `DSW1`, prend les bits 4-5 (réglage
des vies), les passe dans la table `0xF343 = {1,0,4,2}` et écrit le résultat
dans `FC24`/`FC25`. C'est la conversion « réglage DIP → nombre de vies de
rechange » :

| DIP vies | Index | Valeur écrite |
|---|---:|---:|
| 1 vie | 1 | 0 |
| 2 vies | 0 | 1 |
| 3 vies | 3 | 2 |
| 5 vies | 2 | 4 |

`FC24`/`FC25` sont donc des **compteurs de vies de rechange** P1/P2.

Pour `F3E3`, les commandes `04/08/10/20/40` écrivent `0x31/0x62/0x63/0x64/0x65`
dans `FC26` et `FC54` (codes ASCII `1 b c d e`). Cela ressemble à un
compteur/état de crédits ou de mode, mais **le maître ne lit jamais `FC26`**
(aucune référence à `0xFC24/25/26` dans la ROM maître).

### Test forcé

```
FC6F=02 -> FC24=01   (incrément)
FC6F=04 -> FC24=00   (décrément)
FC6F=08 -> FC24=0A   (force 10)
FC7E=02 -> FC26=01
FC7E=04 -> FC26=31
FC7E=08 -> FC26=62
FC7E=10 -> FC26=63
FC7E=20 -> FC26=64
FC7E=40 -> FC26=65
```

### Conclusion

Les machines répondent, mais elles sont **inactives en jeu normal** : les
registres de commande `FC6F/70/7E` restent à 0, et aucun code du maître ne les
écrit. Comme `FC26` n'est jamais lu, il s'agit très probablement de **code
mort/hérité** (firmware MCU partagé ou fonctionnalité retirée).

## 3. Format des niveaux : résolu

### Taille et localisation

- table dans `a78-08.37` à `0x0CFC` ;
- 100 enregistrements de `0x120` octets (288 octets) ;
- dernier niveau : `0x0CFC + 99*0x120 = 0x7C5C`.

### Encodage

`0x120` octets = 2304 bits = **384 codes de 6 bits**. Le flux est lu
**MSB-first** :

```
bits = pour chaque octet, de bit7 à bit0
pour t = 0..383:
    code = 6 bits consécutifs
    tuile = (code & 0x07) | ((code & 0x38) << 1)
```

La dernière opération place les 6 bits du code aux positions `0,1,2,4,5,6`
de l'octet ; les bits 3 et 7 restent à 0. C'est pour cela que les valeurs
observées sont `00, 11, 22, 33, 44, 01, 10, 24, 43…` et jamais `08`/`80`.

### Géométrie

384 tuiles = **16 × 24**. Le playfield effectivement utilisé est constitué des
288 premiers octets, soit **16 × 18**. Les 96 tuiles suivantes complètent le
buffer de 0x180 octets ; la routine `0x1700` du maître écrit juste après, à
`0xE568`, une table de 0x30 octets (données d'ennemis/objets du niveau), ce qui
confirme que le buffer de niveau s'arrête bien à `0xE567`.

La rangée 0 est très probablement en bas : les niveaux commencent par une
bande de sol (`22/33/44`) et les plateformes sont au-dessus (`00` + bords
`01/10`).

### Classes de tuiles observées

| Valeur | Code 6 bits | Sens probable |
|---|---:|---|
| `00` | 0 | solide / bord |
| `01` | 1 | bord gauche de plateforme |
| `10` | 8 | bord droit de plateforme |
| `11` | 9 | vide |
| `22` | 18 | sol/mur variante A |
| `24` | 20 | sol/mur variante A + bord |
| `33` | 27 | sol/mur variante B |
| `43` | 35 | sol/mur variante B + bord |
| `44` | 36 | sol/mur variante C |

### Validation

La routine originale `sub_A9` a été exécutée avec le package Python `z80`
sur les 100 niveaux. Le décodeur Python pur `tools/level_format.py` produit
exactement les mêmes 384 octets pour les 100 niveaux :

```
bad = 0
```

Outils :

- `tools/decode_level.py` — décodeur + rendu ASCII ;
- `tools/level_format.py` — décodeur pur, sans émulation ;
- `tools/decode_level.py --all` — écrit `work/levels.txt` (100 niveaux) ;
- `work/e3e8_level1.bin` — dump MAME des 288 premiers octets (playfield),
  comparé avec succès à la trame 689.

Exemple, niveau 1 (rangée 0 = bas) :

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

## 4. Ce qui reste ouvert

- L'usage exact des 6 rangées supplémentaires (18-23) : le buffer de 384
  octets est bien écrit par `sub_A9`, et la table d'ennemis du maître commence
  à `0xE568` ; il reste à confirmer si ces rangées servent de background, de
  plafond ou de zone hors écran.
- La raison historique de la présence du code mort dans le MCU (firmware
  partagé avec Tokio ou fonctionnalité retirée). Sans la ROM d'un autre jeu
  Taito de la même période, difficile de trancher.
- Le détail graphique des tuiles `22/33/44` (quels motifs de briques) :
  il faudrait corréler avec les ROM graphiques et la VRAM, mais la sémantique
  de collision est claire.
