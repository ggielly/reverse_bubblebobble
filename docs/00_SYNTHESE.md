# 00 — Synthèse

## Ce qu'il faut retenir

1. **Trois Z80, pas deux.** Maître (`a78-06` + `a78-05`), esclave
   (`a78-08`), son (`a78-07`). Le troisième Z80 est le CPU son (YM2203 +
   YM3526).

2. **Le MCU est un MC6801U4**, ROM interne de 4 Ko (`a78-01.17`) mappée en
   `0xF000-0xFFFF`. Ce n'est pas un 68705 : le 68705 est la version bootleg.

3. **Le MCU cadence le jeu.** Le Z80 maître boot, fait son self-test, écrit
   `0x47` dans `0xFF98`, puis reste dans `JR $`. Le MCU voit `0x47`, pulse son
   P1 bit 6, ce qui déclenche l'IRQ du maître. Sans MCU : pas d'IRQ, pas de jeu.

4. **Le MCU fait bien de la logique de jeu.** Il scanne les entrées et les
   recopie dans `0xFC1F-0xFC23`, il calcule les vecteurs de déplacement de deux
   groupes de 7 ennemis vers les joueurs (`0xFC5F`/`0xFC67`), il fournit des
   séquences de patterns et il stocke cinq overlays de code Z80 de 256 octets.

5. **Les items sont gérés par le Z80 maître, banque 2**, pas par le MCU. La
   table des 54 items est en `0xB4F2`, la sélection en `0x85E0`, les seuils
   dépendent de la difficulté (`0x8667`).

6. **Les compteurs sont dispersés** dans la RAM `0xE5xx` et incrémentés par du
   code situé dans plusieurs banques. Les plus connus :
   - `E5DF` bulles soufflées (35) ;
   - `E5E0` bulles vides éclatées (35) ;
   - `E5E4` sauts (35) ;
   - `E5E5/E5E6` distance au sol (12 × 256) → chaussures ;
   - `E5E3` bulles d'eau (15/20/25) → parapluies ;
   - `E5EF/E5F0` continues P1/P2 (5) → lanternes ;
   - `E60B/60C` niveaux commencés, seuil **777** → crayon.

7. **Le secret des 700 niveaux est réel mais c'est 777.** À 777 niveaux
   commencés, `E60A` passe à 1, l'item `0x2F` (crayon) est sélectionné, il
   déclenche la potion arc-en-ciel et force 3 potions. Ce n'est pas une fin
   alternative : c'est un easter egg.

## Réponse directe à tes hypothèses

| Ton hypothèse | Verdict |
|---|---|
| 2 Z80 maître/esclave | vrai, + un Z80 son |
| MCU = protection | vrai, et bien plus |
| MCU = logique ennemis | vrai : calcul des déplacements de 14 ennemis |
| MCU = logique bonus | faux : les items sont dans le Z80 maître (banque 2) |
| Chaussures après distance | vrai : `E5E5/E5E6` |
| 15 bulles d'eau | vrai : `E5E3`, seuils 15/20/25 |
| n bulles normales | vrai : 35 bulles soufflées / éclatées / sauts |
| 5 continues | vrai : `E5EF/E5F0`, seuil 5 |
| 700 niveaux | presque : **777** |
| « reste de code à la con » | à moitié : l'effet est codé et volontaire, mais ce n'est pas une fin |

## Par où commencer la lecture

- `01_MATERIEL_ET_ROMS.md` — cartographie.
- `02_ARCHITECTURE_ET_MEMOIRE.md` — les trois CPU et la RAM partagée.
- `04_MCU_6801.md` — le MCU en détail.
- `06_BONUS_ET_COMPTEURS.md` — la table des 54 items.
- `07_SECRET_777.md` — le secret.
- `08_PATCHS_ET_CHEATS.md` — pour déclencher tout ça.
- `11_POINTS_OUVERTS_RESOLUS.md` — deuxième passe : overlays, machines à états,
  format des niveaux.
