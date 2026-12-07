# Flux complet : de la ROM au C annoté

Ce document décrit le pipeline réellement câblé dans `bbtool`, avec les
commandes et les artefacts à chaque étape. Rien n'est spécifique à Bubble
Bobble : le projet et le profil machine portent toutes les constantes.

## 0. Préparation

```powershell
cd C:\src\reverse_bubblebobble\bbtool
cargo build --release
```

`data/project.toml` sélectionne la machine, le set ROM et les chemins :

```toml
name = "Bubble Bobble (Japan, Ver 0.1)"
machine = "bublbobl"
romset = "bublbobl"
rom_path = ".."
source_dir = "../work/mame_src"
data_dir = "data"
```

## 1. Ingestion et profil machine

```powershell
bbtool mame memmap --write
bbtool mame verify-roms
```

- `mame memmap` parse `src/mame/taito/bublbobl.cpp` (+ `_m.cpp`) et écrit
  `data/machines/bublbobl/memmap.toml` : CPU, horloges, cartes mémoire,
  banking, ROMs, avec `fichier:ligne` pour chaque entrée.
- `verify-roms` compare taille + CRC32 des fichiers sur disque.
- Le banking vient de `configure_entries` (base `0x10000`, pas 0).

## 2. Import de l'existant IDA

```powershell
bbtool ida import-baseline --db ..\work\main_bank0.bin.i64 `
    --cpu master --bank 0 `
    --memmap data\machines\bublbobl\memmap.toml `
    --out data\baseline_names.json
```

- 421 fonctions, 11 noms humains verrouillés, 410 noms auto étiquetés
  `auto_generated`.
- `idalib` décompresse le `.i64` : travailler sur une copie si l'original
  doit rester intact.

## 3. Analyse statique

```powershell
bbtool analyze discover --cpu master --bank 0 `
    --baseline data\baseline_names.json `
    --json ..\work\analysis_master.json
```

Sortie : fonctions, blocs, instructions, tables de saut, xrefs, sauts non
résolus. Le CPU MCU est refusé (ce n'est pas un Z80).

## 4. Nommage

```powershell
bbtool names propose --cpu master --bank 0 `
    --baseline data\baseline_names.json `
    --out data\proposals_master.json
```

La découverte est refaite de façon déterministe à partir des graines de la
baseline (le `Program` contient des instructions décodées, pas seulement du
JSON). Chaque symbole porte : adresse `(cpu, space, addr)`, nom, type,
confiance, état, preuves. Règles dans l'ordre : matériel (1.0), vecteurs
(1.0), motifs (0.85–0.95), données (0.6–0.8). Aucun nom < 0.75 sans suffixe
`_maybe`, aucun nom < 0.60 écrit dans IDA.

## 5. Validation

```powershell
bbtool validate data\proposals_master.json
```

Vérifie préfixes, `snake_case`, collisions, seuils, cohérence état/confiance.
Code retour 1 si une erreur subsiste.

## 6. Écriture IDA (dry-run puis réel)

```powershell
bbtool ida apply-names --db ..\work\main_bank0.bin.i64 `
    --batch data\proposals_master.json
# puis, après revue :
bbtool ida apply-names --db ..\work\main_bank0.bin.i64 `
    --batch data\proposals_master.json --apply
```

`--apply` : backup `.i64/.id0/.id1/.nam/.til` dans `data/backups/`, journal
JSONL dans `data/journal/`, `idb_save` et `idb_close`. Sans `--apply`, aucun
octet n'est écrit.

## 7. Émission C

```powershell
bbtool emit c --cpu master --bank 0 `
    --analysis ..\work\analysis_master.json `
    --symbols data\proposals_master.json `
    --out ..\work\c
```

- Un `.c` par CPU, banque ROM et sous-système, découpe à 1 500 lignes.
- Un `.h` de prototypes et un `_dispatch.c` par CPU.
- Chaque fonction non triviale commence par un header `FIDELITY / ORIGIN /
  PROBLEM / EVIDENCE / ORIGINAL DISASSEMBLY` et garde le désassemblage
  d'origine en commentaire.
- `Fidelity::Unknown` appelle `bb_unsupported()` au lieu de faire semblant.

## 8. Compilation et tests différentiels

```powershell
bbtool emit test --dir ..\work\c
```

Compile le C généré avec le runtime (`gcc -std=c11 -Wall -Wextra -Werror`),
puis compare l'état des registres à l'interpréteur `bb-z80` sur des routines
synthétiques et, à terme, sur des traces MAME.

## 9. Rapport

```powershell
bbtool report --cpu master --out ..\work\report_master.md
```

Tableau (adresse, nom, confiance, preuves), zones inconnues, divergences
entre sets.

## Artefacts

| Fichier | Contenu |
|---|---|
| `data/machines/<machine>/memmap.toml` | profil machine avec preuves |
| `data/baseline_names.json` | noms IDA existants, verrouillés |
| `data/proposals_<cpu>.json` | noms proposés + preuves |
| `data/symbols.sqlite` | source de vérité (à venir) |
| `work/analysis_<cpu>.json` | découverte statique complète |
| `out/c/<cpu>/*.c` | C généré, multi-fichiers |
| `data/journal/rename-*.jsonl` | historique des écritures IDA |
| `data/backups/` | bases IDA sauvegardées |

## Garanties

1. Aucune écriture IDA sans validation ni `--apply`.
2. Aucun nom inventé présenté comme un fait : `_maybe` + confiance basse.
3. Aucune constante de jeu dans le code Rust : tout vient du profil/projet.
4. Le C généré est compilé avant d'être déclaré bon.
5. Le MCU n'est jamais décodé comme du Z80.
