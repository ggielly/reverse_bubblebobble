# bbtool

Outil Rust (CLI + serveur MCP) pour nommer, valider et réémettre en C le
firmware de cartes arcade MAME. Cible de référence : Bubble Bobble
(`bublbobl`, 1986) — 3 × Z80 (maître, esclave, son) + 1 × MC6801U4 — mais
tout passe par un profil machine (`data/machines/<machine>/memmap.toml`).

État : `bb-model`, `bb-mame`, `bb-ida`, `bb-z80`, `bb-analysis`,
`bb-naming`, `bb-emit-c`, `bb-runtime-c`, `bb-mcp` et la CLI `info` /
`validate` / `ida` / `mame` / `z80` / `analyze` / `names` / `emit` /
`report` sont opérationnels. Seul J7 (nommage LLM) reste désactivé par
défaut.

## Démarrage

```powershell
cd C:\src\reverse_bubblebobble\bbtool
cargo build
cargo test
cargo clippy --all-targets -- -D warnings

.\target\debug\bbtool.exe info
.\target\debug\bbtool.exe validate data\examples\symbols.sample.json
.\target\debug\bbtool.exe ida list-tools
```

## Workspace

| Crate | Rôle | État |
|---|---|---|
| `bb-model` | types partagés : `Cpu`, `Space`, `Address`, `Symbol`, `Evidence`, `Confidence`, `MachineProfile`, politique de nommage, notes de fidélité | complet |
| `bb-cli` | binaire `bbtool` | `info`, `validate`, `ida` |
| `bb-mame` | profil machine depuis les sources MAME (`memmap.toml`), CRC, runs headless, traces | opérationnel |
| `bb-ida` | client `idalib-mcp` stdio, baseline verrouillée, `apply_names` dry-run + backup + journal | opérationnel |
| `bb-z80` | décodeur 7 espaces d'opcodes, IR, interpréteur à flags exacts | opérationnel |
| `bb-analysis` | découverte récursive, CFG, tables de saut, xrefs, champs indexés, diff de sets | opérationnel |
| `bb-naming` | règles matériel/vecteurs/motifs/données, validation | opérationnel |
| `bb-emit-c` | planification multi-fichiers + headers de fidélité | opérationnel (émission 1:1) |
| `bb-runtime-c` | runtime C : bus, registres, flags exacts, helpers | opérationnel (compilé par build.rs) |
| `bb-mcp` | serveur MCP | squelette |

## Identité d'un symbole

Toujours `(cpu, space, addr)` :

```
master:bank0:0x1234     master:ram:0xE60B
slave:fixed:0x00A9      master:io:0xFB40
```

`bankN` désigne l'entrée logique du banc (après `(data ^ 4) & 7`), pas le
numéro écrit dans le registre.

## Politique de nommage

- préfixes obligatoires : `m_`, `s_`, `snd_`, `mcu_` ;
- `snake_case` ASCII, ≤ 63 caractères ;
- confiance < 0,60 → jamais écrite dans IDA ;
- confiance < 0,75 → suffixe `_maybe` obligatoire ;
- état `Validated` ou `Locked` requis pour écrire ;
- un symbole `Locked` (nom humain ou importé des bases existantes) n'est
  jamais renommé sans override explicite ;
- tout symbole doit porter au moins une preuve (`mame_source`, `ida_db`,
  `trace`, `cross_set`, `doc`, `inference`).

`bbtool validate` applique ces règles et échoue (code 1) sur toute erreur.

## Commandes MAME et Z80

```powershell
# Profil généré depuis le driver MAME (preuve fichier:ligne pour chaque entrée)
bbtool mame memmap
bbtool mame memmap --write

# Vérifie les CRC des fichiers ROM sur disque
bbtool mame verify-roms
bbtool mame verify-roms --json

# Exécution headless déterministe (cfg/nvram jetables)
bbtool mame run --lua ..\work\lua\dump.lua --seconds 20

# Désassemblage linéaire, même format que les commentaires du C généré
bbtool z80 disasm ..\work\bank0.bin --base 0x8000 --count 20
```

`mame memmap` n'écrit rien sans `--write`. Le profil produit contient les
4 CPU, les cartes mémoire, le banking et les ROMs, avec `file:line` MAME.

## Analyse statique

```powershell
# Découverte depuis reset + vecteurs + fonctions IDA
bbtool analyze discover --cpu master --bank 0 `
    --baseline ..\work\baseline_master.json --top 10

# Résultat complet en JSON (fonctions, blocs, appels, appelants, tables)
bbtool analyze discover --cpu master --bank 0 `
    --baseline ..\work\baseline_master.json --json ..\work\analysis_master.json
```

Résultat de référence sur `bublbobl` (421 graines IDA) : **682 fonctions,
4 508 blocs, 24 759 instructions, 23 tables de saut, 8 077 xrefs, 6 sauts
non résolus**. Le CPU MCU est refusé explicitement (ce n'est pas un Z80).

## Nommage

```powershell
bbtool names propose --cpu master --bank 0 `
    --baseline ..\work\baseline_master.json `
    --out data\proposals_master.json
bbtool validate data\proposals_master.json
```

Règles : matériel (1.0, preuve MAME), vecteurs (1.0), motifs
(memcpy/memset/delay/wait_vblank/dispatch, 0.85–0.9), données RAM
(0.6–0.7). Les collisions sont résolues par suffixe déterministe et les
symboles humains verrouillés ne sont jamais dupliqués.

## Émission C

```powershell
bbtool emit c --cpu master --bank 0 `
    --baseline ..\work\baseline_master.json `
    --symbols data\proposals_master.json `
    --out ..\work\c
bbtool emit test --dir ..\work\c
```

Résultat de référence : **682 fonctions** (607 directes, 28 reconstruites,
47 inconnues), **61 fichiers**, **80 407 lignes**, compilation
`gcc -std=c11 -Wall -Wextra -Werror` sans erreur.

## Serveur MCP

```powershell
cargo run -p bb-mcp -- --project data/project.toml
```

Transport stdio, binaire `bbtool-mcp`. Outils exposés :

`load_project`, `list_functions`, `get_function_context`, `propose_names`,
`validate_names`, `apply_names`, `diff_sets`, `run_mame_trace`,
`watch_address`, `export_c`, `build_and_test_c`, `report`.

Toutes les écritures sont en `dry_run` par défaut ; `apply_names` exige
`dry_run: false` et passe par le backup/journal de `bb-ida`. Les erreurs
d'argument sont des erreurs d'outil JSON, jamais des panics.

## Commandes IDA

```powershell
# Lister les outils du pont (lecture seule)
bbtool ida list-tools

# Importer tous les noms existants d'une base comme symboles verrouillés
bbtool ida import-baseline --db ..\work\main_bank0.bin.i64 --cpu master `
    --memmap data\machines\bublbobl\memmap.toml --out data\baseline_names.json

# Valider puis écrire un lot (dry-run par défaut)
bbtool ida apply-names --db ..\work\main_bank0.bin.i64 --batch data\proposals.json
bbtool ida apply-names --db ..\work\main_bank0.bin.i64 --batch data\proposals.json --apply

# Diagnostic
bbtool ida list-functions --db ..\work\main_bank0.bin.i64
```

Sécurité : `--apply` sauvegarde d'abord `.i64/.id0/.id1/.nam/.til` dans
`data/backups/`, puis journalise chaque renommage dans
`data/journal/rename-*.jsonl`. Sans `--apply`, aucun octet n'est écrit.

Attention : `idalib` **décompresse** un `.i64` en fichiers voisins
(`.id0/.id1/.nam/.til`) à l'ouverture. Travaille sur une copie si la base
d'origine doit rester intacte, et sauvegarde toujours les voisins.

Toutes les commandes acceptent `--project <fichier>` ; par défaut le
`data/project.toml` le plus proche est utilisé.

## Règles d'émission C

1. **Fidélité d'abord.** Le C doit reproduire le comportement, pas
   « faire propre ».
2. **Jamais d'invention silencieuse.** Dès que l'émetteur ne traduit pas les
   instructions une à une, il doit :
   - émettre un header de commentaire (`FIDELITY`, `ORIGIN`, `PROBLEM`,
     `EVIDENCE`, `ORIGINAL DISASSEMBLY`) via
     `bb_model::EmissionNote::render_header` ;
   - garder le désassemblage d'origine en commentaire à côté du code généré.
3. **Repli explicite.** Une fonction `Fidelity::Unknown` appelle
   l'interpréteur ; elle ne prétend pas être du C équivalent.
4. **Plusieurs fichiers sources.** Un seul gros fichier est interdit :
   - un `.c` par banque ROM et par sous-système
     (`master_bank0.c`, `master_ram_code.c`, `slave_levels.c`,
     `slave_objects.c`, `sound_ym2203.c`, `sound_sequences.c`…) ;
   - un `.h` par types partagés (`master_types.h`, `master_io.h`,
     `master_globals.h`) ;
   - un fichier = un en-tête de commentaire (CPU, plage d'adresses, niveau de
     fidélité global, problèmes connus) ;
   - découpage automatique au-delà d'environ 1 500 lignes.

## Format d'échange

`data/examples/symbols.sample.json` montre le format `SymbolBatch`
(`schema_version: 1`). Un lot de symboles est accepté soit comme objet
`{schema_version, symbols}`, soit comme tableau nu.

## Prochaines étapes

1. J2 — `bb-mame` : `memmap.toml` avec preuves fichier+ligne, vérification
   CRC, lanceur headless déterministe, watchpoints.
2. J3 — `bb-ida` : import de la baseline, export/import JSON, `dry_run`,
   backup et journal.
3. J4 — `bb-z80` : décodeur complet + différentiel.
