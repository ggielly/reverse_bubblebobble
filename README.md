# Reverse engineering — Bubble Bobble (Taito, 1986)

Analyse statique et dynamique du set ROM `bublbobl` (Japon, Ver 0.1), avec IDA Pro
(idalib) et MAME 0.289.

## Résumé exécutif

Le jeu n'utilise pas « 2 Z80 + 1 MCU » mais **3 Z80 + 1 MCU** :

| CPU | ROM | Rôle |
|---|---|---|
| Z80 maître | `a78-06-1.51` + `a78-05-1.52` (bancs) | boot, self-test, vidéo, son, entrées, logique d'items |
| Z80 esclave | `a78-08.37` | simulation des objets : niveau, bulles, collisions, portes |
| Z80 son | `a78-07.46` | YM2203 + YM3526 |
| MCU | `a78-01.17` (Motorola MC6801U4, 4 Ko) | entrées, horloge d'interruption, protection, **déplacement des ennemis**, overlays Z80 |

Le MCU n'est pas un simple collage : c'est lui qui fournit l'interruption à
chaque trame au Z80 maître. Sans lui, le maître reste dans sa boucle `jr $`.
Il calcule aussi les vecteurs de déplacement de deux groupes de 7 ennemis vers
la cible (le joueur), et il stocke cinq overlays de code Z80 de 256 octets qu'il
peut recopier dans la RAM partagée `0xFC88/0xFD88/0xFE88` (mécanisme dormant
en jeu normal, voir `docs/11_POINTS_OUVERTS_RESOLUS.md`).

Le « bonus des 700 niveaux » existe bien, mais le seuil est **777**, pas 700.
Le compteur 16 bits `0xE60B` compte les niveaux commencés ; à 777 il repasse à 0
et incrémente `0xE60A`. L'item `0x2F` (crayon/pencil) est alors sélectionné au
round suivant : il déclenche l'effet « potion arc-en-ciel » et force les 3 items
spéciaux suivants à être des potions.

## Livrables

- `docs/` — rapport complet (architecture, cartes mémoire, protocole MCU,
  table des 54 items, secret 777, patchs, deuxième passe sur les points ouverts).
- `docs/11_POINTS_OUVERTS_RESOLUS.md` — overlays MCU, machines à états,
  format exact des niveaux.
- `docs/12_PLAN_OUTIL_BBTOOL.md` — plan de l'outil Rust `bbtool` (nommage
  automatisé, C généré, rapports) : état de l'art vérifié et risques.
- `bbtool/` — workspace Cargo de l'outil (J1–J4 : `bb-model`, `bb-mame`,
  `bb-ida`, `bb-z80`, `bb-emit-c`, CLI).
- `bbtool/data/machines/bublbobl/memmap.toml` — profil machine généré depuis
  MAME 0.289, avec `fichier:ligne` pour chaque entrée (4 CPU, 18 ROMs,
  banking).
- `work/baseline_master.json` — 421 fonctions du Z80 maître importées d'IDA
  comme symboles verrouillés (11 noms humains, 410 noms auto étiquetés).
- `work/analysis_master.json` — découverte statique : 682 fonctions,
  4 508 blocs, 24 759 instructions, 23 tables de saut, 8 077 xrefs.
- `data/proposals_<cpu>.json` — noms proposés et validés (maître, esclave,
  son), 0 erreur de politique.
- `work/c/` — C généré pour les 3 Z80 (894 fonctions, 81 fichiers), compilé
  avec `gcc -std=c11 -Wall -Wextra -Werror`.
- `out/reports/` — rapports Markdown par CPU (couverture, symboles,
  confiance, sauts non résolus, tables).
- `bbtool/crates/bb-mcp/` — serveur MCP stdio `bbtool-mcp` (12 outils).
- `docs/13_GENERICITE.md` — ajouter une ROM, un set ou une carte sans coder
  de constante de jeu dans l'outil.
- `docs/14_FLUX_COMPLET.md` — pipeline de bout en bout (ingestion, analyse,
  nommage, validation, IDA, C, compilation, rapport).
- `work/main_bank0.bin.i64` — base IDA annotée du Z80 maître (fixe + banque 0).
- `work/subcpu.bin.i64` — base IDA annotée du Z80 esclave.
- `work/mcu6801.i64` — base IDA annotée du MC6801U4.
- `work/bank0..3.bin.i64` — bases IDA des quatre banques de 16 Ko.
- `patches/` — cheats MAME et patch IPS.
- `tools/` — scripts de scan, décodeur de niveaux, scripts Lua de vérification MAME.
- `work/levels.txt` — les 100 niveaux décodés en ASCII (16×24).

## Vérifications dynamiques

Sous MAME, en écrivant `0xE60A = 1` avant le départ d'un round, l'item
sélectionné (`0xF45E`) passe bien à `0x2F` et `0xE60A` est consommé. En mettant
`0xE5E3 = 0x19` (25 bulles d'eau) et `0xE60A = 1`, c'est bien `0x2F` qui gagne :
la priorité « numéro d'item le plus élevé » est confirmée.

Voir `docs/07_SECRET_777.md` et `docs/10_VERIFICATION_DYNAMIQUE.md`.
