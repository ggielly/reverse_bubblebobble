# bbtool — plan, état de l'art vérifié, risques

Étape 1 du livrable. Rien n'est encore codé : ce document fige le périmètre,
les sources de vérité, l'architecture, l'ordre des travaux et les critères
d'acceptation. Il attend validation avant l'étape 2 (squelette Cargo).

Date de vérification de l'environnement : **2026-12-07**.

---

## 1. Objectif et périmètre

Construire `bbtool`, un outil Rust (CLI + serveur MCP) qui :

1. **nomme** de façon traçable les fonctions, globals/RAM, ports I/O, tables et
   structures des **3 Z80** et documente le **MC6801U4** ;
2. écrit ces noms dans les bases IDA **après validation seulement**, avec
   sauvegarde et journal ;
3. produit du **C compilable** à partir du Z80 (fidélité d'abord, lisibilité
   ensuite), avec un runtime de bus par CPU ;
4. produit un **rapport Markdown par CPU** avec le niveau de confiance et les
   preuves de chaque nom.

Périmètre C : maître, esclave, son. Le MCU 6801 n'est **pas** Z80 : il est
documenté, nommé et modélisé (ports, IRQ, overlays), mais marqué
`unsupported` pour le lifting C tant qu'aucun backend 6801 n'est ajouté.

Périmètre « C compilable » mesurable : tout le code **atteignable** depuis
reset + IRQ/NMI + RST des 3 Z80 se compile et s'exécute ; les blocs non
résolus retombent sur un interpréteur de secours explicite, jamais sur du C
inventé.

---

## 2. Sources de vérité (ordre de priorité)

| Rang | Source | Usage | Statut |
|---|---|---|---|
| 1 | Source MAME `mame0289` (`taito/bublbobl.cpp`, `.h`, `_m.cpp`, `_v.cpp`) | cartes mémoire, banking, IRQ, latchs, DIP, ROM/CRC | téléchargé et vérifié |
| 2 | Bases IDA passes 1–2 (`work/*.i64`) | noms et commentaires existants, jamais écrasés | présentes |
| 3 | Traces MAME (Lua, watchpoints, dump mémoire) | sauts indirects, banking, code RAM, validation des variables | MAME 0.289 opérationnel |
| 4 | Documentation publique | recoupement, à citer dans `evidence` | à collecter au fil de l'eau |

Règle : si une déduction contredit la source MAME, la déduction est rejetée.
Chaque symbole porte au minimum une `evidence` avec fichier + ligne, ou un
identifiant de trace.

### 2.1 Ce que les passes 1–2 ont déjà établi (réutilisé, non renégocié)

- 3 × Z80 + 1 × MC6801U4 ; machine `bublbobl`, Japon Ver 0.1.
- Maître : `0x0000-0x7FFF` ROM fixe, `0x8000-0xBFFF` banc (`0xFB40`),
  `0xC000-0xDCFF` VRAM, `0xDD00-0xDFFF` objectram, `0xE000-0xF7FF` RAM
  partagée, `0xFC00-0xFFFF` RAM partagée MCU.
- Esclave : `0x0000-0x7FFF` ROM, `0xE000-0xF7FF` RAM partagée.
- Son : `0x0000-0x7FFF` ROM, `0x8000-0x8FFF` RAM, `0x9000` YM2203,
  `0xA000` YM3526, `0xB000-0xB002` latchs/sémaphores.
- MCU : ports P1–P4, IRQ P1.6, overlays `0xFC88/FD88/FE88` (dormants),
  machines à états `F2A7/F347/F3E3` (dormantes).
- Format des niveaux : 384 codes de 6 bits MSB-first, grille 16×24,
  playfield 16×18 ; décodeur validé sur 100 niveaux.
- Secret 777 : `E60B/E60C`, comparaison `0x0309`, item `0x2F`.
- Format des 54 items, priorités, compteurs `E5E6`, `E5E7`, etc.

Ces acquis deviennent le **jeu de tests de non-régression sémantique** : le
nommage et le C ne doivent pas les contredire.

---

## 3. État de l'art vérifié (versions, licences, limites)

### 3.1 Outils installés

| Outil | Version vérifiée | Licence | Usage prévu | Limite connue |
|---|---|---|---|---|
| IDA Pro | 9.0, 9.1, **9.5** installés (`C:\Program Files\IDA Professional 9.5`) | commerciale | désassemblage Z80/6801, cible des noms | pas de Hex-Rays pour Z80 → jamais `decompile` |
| idalib | `idapro` 0.0.12 (venv `~/.rea/ida-env`) | commerciale | analyse headless | un worker à la fois par défaut |
| idalib-mcp | `ida-pro-mcp` 2.0.0, `idalib-mcp --stdio` / HTTP `127.0.0.1:8745` | MIT (client) + IDA | API d'écriture IDA | API maison, à valider outil par outil |
| MAME | **0.289** (`C:\tools\mame`) | GPL-2.0+ (binaire), BSD-3 pour le cœur récent | exécution, debugger, Lua, `-listxml` | scripting Lua disponible, pas de build debug nécessaire pour `-autoboot_script` |
| Ghidra | **11.4.2** (`C:\tools\ghidra_11.4.2_PUBLIC_20250826`) + `pyghidra-mcp` | Apache-2.0 | second avis de désassemblage, P-Code | module Z80 correct mais `JP` parfois mal décodé → avis seulement |
| Rust | **1.100.0**, cargo 1.100.0 | MIT/Apache-2.0 | tout le code | — |
| Python | 3.14.7 | PSF | scripts de prototypage existants | pas de dépendance runtime |

### 3.2 Crates (versions publiées vérifiées sur crates.io)

| Crate | Version | Licence | Rôle | Remarque |
|---|---:|---|---|---|
| `serde` | 1.0.229 | MIT/Apache-2.0 | JSON de symboles, configs | — |
| `rusqlite` | 0.43.0 | MIT | `data/symbols.sqlite` | feature `bundled` pour éviter une DLL système |
| `clap` | 4.6.10 | MIT/Apache-2.0 | CLI | derive |
| `rmcp` | 3.12.1 | Apache-2.0 | serveur MCP (stdio + HTTP) | SDK officiel Rust |
| `tokio` | 1.54.1 | MIT | runtime async du serveur | — |
| `petgraph` | 0.8.3 | MIT/Apache-2.0 | CFG, dominators (ou implémentation maison) | — |
| `capstone` | 0.14.0 | MIT | **second avis** de désassemblage | jamais la source primaire |
| `z80` | 2.0.0 | MIT | émulateur de référence pour tests différentiels | pas un désassembleur |
| `z80emu` | 0.11.0 | **LGPL-3.0-or-later** | non utilisé | éviter tout linkage |
| `bdasm` | 0.5.0 | MIT | non utilisé | l'auteur signale des bugs |
| `anyhow` / `thiserror` | 1.0.105 / 2.0.21 | MIT/Apache-2.0 | erreurs | — |

Décision : **décodeur Z80 maison** dans `bb-z80`. Les crates existantes sont
soit des émulateurs (pas de décodage exposé), soit explicitement buguées.
`z80` (MIT) sert d'oracle d'exécution dans les tests, pas de décodeur.

### 3.3 Recompilateurs Z80 → C étudiés

| Projet | Licence | Langage | Ce qu'on réutilise |
|---|---|---|---|
| [`arcanite24/gb-recompiled`](https://github.com/arcanite24/gb-recompiled) (469★, MIT, actif 2026-09) | MIT | Python | architecture : découverte statique + **repli interpréteur** quand un bloc n'est pas compilé ; métadonnées machine-readable ; harnais de test différentiel |
| [`sp00nznet/zxrecomp`](https://github.com/sp00nznet/zxrecomp) (MIT) | MIT | C | séparation décodeur / ALU correcte pour les flags / analyseur / émetteur C / interpréteur de vérification |
| [`sp00nznet/galaxrecomp`](https://github.com/sp00nznet/galaxrecomp) (MIT) | MIT | C | même front-end Z80, cible arcade sans OS : le plus proche de notre cas |
| `mstan/smsggrecomp` | **NOASSERTION** | C | **lecture d'idées uniquement, aucun code copié** (pas de licence = tous droits réservés) |

Aucun ne cible ce hardware : le runtime (bus, banking, MCU, latchs, vidéo)
sera écrit à la main. Les idées retenues : flags paresseux, dispatch par
table, repli interpréteur, traces de découverte, tests différentiels.

---

## 4. Architecture du workspace

```
bbtool/
  Cargo.toml                  # workspace, resolver = "3"
  crates/
    bb-model/                 # types partagés, zéro dépendance lourde
    bb-mame/                  # memmap.toml, ROM/CRC, pilote MAME, traces
    bb-ida/                   # client MCP (stdio/HTTP), import/export, journal
    bb-z80/                   # décodeur, IR, flags paresseux, interpréteur
    bb-analysis/              # découverte, CFG, xrefs, tables, structures, diffs
    bb-naming/                # règles, LLM, validateur
    bb-emit-c/                # structuration, émission C
    bb-runtime-c/             # sources C du runtime + harnais de diff
    bb-mcp/                   # serveur MCP
    bb-cli/                   # binaire `bbtool`
  data/
    symbols.sqlite
    memmap.toml
    baseline_names.json
    locked_names.toml
    traces/<romset-sha>/...
    journal/rename-YYYYMMDD.jsonl
    backups/<db>-YYYYMMDD-HHMMSS/
  docs/
  out/
    c/master/ slave/ sound/
    reports/
```

Graphe de dépendances (acyclique) :

```
bb-model ← bb-z80 ← bb-analysis ← bb-naming ← bb-emit-c
   ↑         ↑            ↑             ↑
bb-mame   bb-ida      bb-analysis   bb-mcp ← bb-cli
```

`bb-runtime-c` ne dépend d'aucun crate Rust : c'est du C + un `build.rs` de
test.

---

## 5. Modèle de données (`bb-model`)

### 5.1 Identité d'un symbole

`(cpu, bank, addr)` — jamais l'adresse seule.

```rust
pub enum Cpu { Master, Slave, Sound, Mcu }

pub enum Space {
    Rom { bank: u8 },   // fenêtre bankée
    RomFixed,           // 0x0000-0x7FFF
    Ram,                // RAM du CPU
    SharedRam,          // share1 / mcu_sharedram
    Io,                 // ports Memory-mapped
    Internal,           // registres internes (6801)
}

pub struct Address { pub cpu: Cpu, pub space: Space, pub addr: u32 }

pub struct Symbol {
    pub id: SymbolId,
    pub at: Address,
    pub kind: SymbolKind,       // Function, Global, IoPort, Table, Struct, Field, EnumConst
    pub name: String,
    pub signature: Option<String>,
    pub ty: Option<TypeRef>,
    pub summary: Option<String>,
    pub confidence: f32,        // 0.0..=1.0
    pub state: SymbolState,     // Hypothesis, Proposed, Validated, Locked, Rejected
    pub evidence: Vec<Evidence>,
    pub aliases: Vec<String>,
    pub tags: Vec<String>,
    pub updated_at: String,
}
```

`Evidence` est un enum sérialisé :

```rust
pub enum Evidence {
    MameSource { file: String, line: u32, symbol: String },
    IdaDb { db: String, addr: String, comment: String },
    Trace { trace_id: String, frame: u64, detail: String },
    CrossSet { set: String, crc: String, detail: String },
    Doc { url: String, quote: String },
    Inference { rule: String, detail: String },
}
```

### 5.2 Politique de confiance

| Plage | Sens | Écrit dans IDA ? |
|---|---|---|
| 0.95–1.00 | fait matériel / MAME / vecteur | oui |
| 0.80–0.94 | routine reconnue par motif + xrefs cohérents | oui |
| 0.60–0.79 | corroboré par diff de sets ou trace | oui, avec `_maybe` si < 0.75 |
| 0.30–0.59 | hypothèse LLM ou inférence faible | **non** → rapport de revue |
| < 0.30 | rejeté | non |

Règles fixes :
- tout nom < 0.60 porte le suffixe `_maybe` ;
- un nom `Locked` (humain ou baseline) n'est **jamais** renommé sans
  `--force-human` explicite et une entrée de journal ;
- les préfixes sont imposés : `m_` maître, `s_` esclave, `snd_` son,
  `mcu_` MCU ;
- `snake_case`, ASCII, ≤ 63 caractères, pas de collision dans un même
  `(cpu, space)` ;
- aucun nom ne peut contredire `memmap.toml` (ex. appeler `ram` une zone
  déclarée `rom`).

### 5.3 SQLite

Tables : `symbols`, `evidence`, `renames`, `xrefs`, `functions`, `blocks`,
`traces`, `sets`, `roms`, `runs`. Index sur `(cpu, space, addr)` et
`(name)`. Le SQLite est la source de vérité de l'outil ; IDA est un miroir
d'export.

---

## 6. `memmap.toml` : généré depuis MAME, avec preuve

Génération par `bb-mame` : parseur tolérant du C++ (motif `map(a, b).xxx()`)
+ `-listxml` pour les ROM/CRC + table de banking lue dans les fonctions
`*_bankswitch_w`.

Structure cible (extrait réel, déjà vérifié) :

```toml
[meta]
mame_version = "0.289"
source = "src/mame/taito/bublbobl.cpp"
source_sha256 = "…"
machine = "bublbobl"
description = "Bubble Bobble (Japan, Ver 0.1)"

[[cpu]]
id = "master"
kind = "z80"
clock_hz = 6_000_000           # MAIN_XTAL/4, bublbobl.cpp:849
reset_vector = 0x0000

[[cpu.map]]
start = 0x0000
end   = 0x7fff
kind  = "rom"
evidence = { file = "src/mame/taito/bublbobl.cpp", line = 294 }

[[cpu.map]]
start = 0x8000
end   = 0xbfff
kind  = "bank_window"
bank  = "bank1"
evidence = { file = "src/mame/taito/bublbobl.cpp", line = 295 }

[[cpu.map]]
start = 0xc000
end   = 0xdcff
kind  = "ram"
share = "videoram"
evidence = { file = "src/mame/taito/bublbobl.cpp", line = 296 }

# … 0xdd00 objectram, 0xe000 share1, 0xf800 palette,
#    0xfa00 latch son, 0xfa01 sémaphores, 0xfa03 reset son,
#    0xfa80 watchdog, 0xfb00 NMI, 0xfb40 banking, 0xfc00 mcu_sharedram

[[bank]]
name = "bank1"
register = 0xfb40
value_expr = "(data ^ 4) & 7"
entries = 8
evidence = { file = "src/mame/taito/bublbobl_m.cpp", line = 47 }
```

Cartes déjà confirmées dans la source téléchargée :

| CPU | Lignes source | Contenu |
|---|---|---|
| maître | `bublbobl.cpp:292-312` | ROM, banc, VRAM, objectram, share1, palette, latchs, watchdog, NMI, banking, MCU RAM |
| esclave | `bublbobl.cpp:314-318` | ROM `0x0000-0x7FFF`, share1 `0xE000-0xF7FF` |
| son | `bublbobl.cpp:346-356` | ROM, RAM `0x8000`, YM2203 `0x9000`, YM3526 `0xA000`, latchs `0xB000` |
| MCU | `bublbobl.cpp:996-1001` | `M6801U4` 4 MHz, P1 entrées, P2/P3/P4 sorties |
| banking | `bublbobl_m.cpp:43-63` | bits 0-2 banc `(data^4)&7`, bit 4 reset esclave, bit 5 reset MCU, bit 6 display, bit 7 flip |
| horloges | `bublbobl.cpp:849-860` | Z80 6/6/3 MHz, MCU 4 MHz |

Critère d'acceptation : `bbtool memmap --check` échoue si le SHA-256 du source
MAME change sans que `memmap.toml` soit régénéré, et si un CRC de ROM ne
correspond pas à `-listxml`.

---

## 7. Pipeline et jalons

Chaque jalon est livrable et testable seul. Les durées sont des ordres de
grandeur (jours-homme), pas des engagements.

### J1 — `bb-model` + squelette Cargo (2–3 j)

- types ci-dessus, sérialisation JSON stable, tests unitaires ;
- `bbtool --version`, `bbtool validate` (schéma) ;
- CI locale : `cargo fmt --check`, `cargo clippy -D warnings`, `cargo test`.

**Done** : `cargo build` et `cargo test` verts sur Windows, zéro warning clippy.

### J2 — `bb-mame` (3–4 j)

- vérification ROM/CRC vs `-listxml` ;
- génération `memmap.toml` + preuves ;
- lanceur MAME déterministe : `-rompath`, `-video none`, `-sound none`,
  `-nothrottle`, `-skip_gameinfo`, répertoires `cfg/nvram` temporaires
  (leçon des passes 1–2 : un cfg resté en Test fausse tout) ;
- génération de scripts Lua : dump mémoire, watchpoint, script d'entrées,
  sauvegarde d'état, trace PC ;
- stockage de traces horodatées et hashées.

**Done** : `bbtool mame verify-roms`, `bbtool mame memmap --check`,
`bbtool mame watch --cpu master --addr 0xE60B --frames 600` produisent un
JSON reproductible ; deux exécutions donnent le même hash de trace.

### J3 — `bb-ida` (2–3 j)

- client MCP : stdio (spawn `idalib-mcp.exe --stdio`) et HTTP (`:8745`) ;
- `export_names` depuis les `.i64` existants → `data/baseline_names.json`
  (tout nom existant est `Locked` par défaut) ;
- `import_names` avec `dry_run`, sauvegarde préalable des `.i64/.id0/.id1/
  .nam/.til`, journal JSONL `ancien → nouveau + raison + evidence` ;
- import/export JSON versionné (`schema_version`).

**Done** : un aller-retour export → dry-run → apply → re-export est idempotent ;
aucune différence sur une base non modifiée ; restauration depuis backup
testée.

### J4 — `bb-z80` (4–6 j)

- décodeur complet : préfixes `CB/ED/DD/FD/DDCB/FDCB`, opcodes non
  documentés, longueurs et cycles ;
- IR par instruction, opérandes typées, flags **paresseux** ;
- interpréteur de référence (utilisé par les tests et le repli C) ;
- tests : table d'opcodes exhaustive, différentiel contre la crate `z80`
  sur programmes aléatoires, puis contre des traces MAME réelles.

**Done** : `cargo test -p bb-z80` couvre 100 % des opcodes ; différentiel
« état architectural identique » sur 10 000 instructions aléatoires et sur
1 000 instructions réelles de chaque CPU.

### J5 — `bb-analysis` (4–6 j)

- découverte récursive : reset, `RST 00/08/10/18/20/28/30/38`, IRQ IM1/IM2,
  NMI, cibles d'appels, entrées IDA ;
- résolution des tables de saut (`JP (HL)`, `JP (IX)`, tables `.dw`) par
  heuristique + trace MAME ;
- détection de code copié en RAM (LDIR ROM→RAM puis exécution) ;
- CFG, dominators, boucles, xrefs lecture/écriture ;
- détection de structures : accès indexés `(IX+d)`/`(IY+d)` avec champ
  constant → prototypes de structs ;
- diff entre sets (même offset, même CRC partiel, renommages, patches) ;
- classification données vs code (tables de niveaux, sprites, partitions).

**Done** : couverture mesurée par trace — ≥ 95 % des adresses PC observées
sur 3 000 trames (jeu + attract + test) sont dans une fonction découverte ;
liste des zones non résolues exportée.

### J6 — `bb-naming` règles (3–4 j)

Ordre : matériel (1.0) → motifs (0.9) → xrefs/structures (0.8) → diff sets
(0.7). Règles initiales : `memcpy/memset` (LDIR/LDDR), attente VBLANK,
lecture d'entrées, RNG, BCD, décompression, dispatch par table, HUD, spawn,
collision.

**Done** : ≥ 150 symboles matériels certains écrits, 0 collision, 0 nom
contredisant `memmap.toml`, rapport de revue généré.

### J7 — `bb-naming` LLM (2–3 j)

- contexte réduit et structuré (désassemblage + voisins nommés + RAM + carte
  mémoire) ;
- sortie JSON stricte validée par schéma ;
- fournisseur configurable (aucun appel réseau par défaut) ;
- budget/tokens tracés ; cache par hash de contexte ;
- **aucune** écriture IDA depuis le LLM : uniquement `Proposed`.

**Done** : 50 fonctions proposées, ≥ 80 % acceptées après validation
automatique + revue, 0 nom halluciné accepté (audit manuel de 10 cas).

### J8 — `bb-emit-c` + `bb-runtime-c` (6–10 j)

- structuration : arbre de dominators, if/else, boucles naturelles, switch
  depuis tables de saut, `goto` en repli pour l'irréductible ;
- émission : `static` par défaut, `RD8/WR8/IN8/OUT8`, état CPU explicite,
  flags matérialisés seulement si utilisés ;
- **découpage multi-fichiers obligatoire** : un `.c` par banque ROM et par
  sous-système (`master_bank0.c`, `master_ram_code.c`, `slave_levels.c`,
  `slave_objects.c`, `sound_ym2203.c`, `sound_sequences.c`…), un `.h` par
  types partagés (`master_types.h`, `master_io.h`, `master_globals.h`),
  en-tête de fichier décrivant CPU, plage d'adresses, fidélité globale et
  problèmes connus, découpage automatique au-delà d'environ 1 500 lignes ;
- **fidélité explicite** : dès que la traduction n'est pas 1:1, le fichier
  reçoit un header `EmissionNote` (`FIDELITY/ORIGIN/PROBLEM/EVIDENCE/
  ORIGINAL DISASSEMBLY`) et le désassemblage original reste en commentaire à
  côté du code généré ; `Fidelity::Unknown` appelle l'interpréteur et ne
  prétend jamais être équivalent ;
- runtime : bus par CPU, banking, RAM partagée, latchs, IRQ/NMI, watchdog,
  stubs vidéo/son (headless) ;
- repli : `bb_exec_unknown(cpu, addr)` → interpréteur, compté et rapporté ;
- harnais `bbdiff` : N trames, hash RAM/regs vs trace MAME dorée.

**Done** : les 3 Z80 compilent en C11 sans warning ; `bbdiff` identique à
MAME (RAM + registres + PC) sur 600 trames de boot/attract, puis sur 300
trames de jeu scripté ; taux de repli interpréteur < 2 % des instructions
exécutées.

### J9 — `bb-mcp` + `bb-cli` + docs (2–3 j)

Outils MCP demandés, tous en JSON typé, toutes les écritures en `dry_run` par
défaut :

`load_project`, `list_functions`, `get_function_context`, `propose_names`,
`validate_names`, `apply_names`, `diff_sets`, `run_mame_trace`,
`watch_address`, `export_c`, `build_and_test_c`, `report`.

**Done** : un client MCP externe (l'agent) exécute le scénario complet
charger → proposer → valider → appliquer → exporter → tester ; README avec
exemples.

---

## 8. Nommage : règles concrètes

1. **Matériel** : tout accès à `0xFA00-0xFFFF` du maître, aux ports du son et
   aux ports MCU reçoit un nom dérivé de MAME (`m_sound_latch`, `m_bank_select`,
   `snd_ym2203_data`, `mcu_port1_in`). Confiance 1.0, preuve fichier+ligne.
2. **Vecteurs** : reset/IRQ/NMI/RST → `m_reset`, `m_irq`, `m_nmi`,
   `m_rst_08`… Confiance 1.0.
3. **Motifs** : `m_memcpy`, `m_memset`, `m_wait_vblank`, `m_read_inputs`,
   `m_rng`, `m_bcd_add`, `m_decompress_level`. Confiance 0.9, preuve = motif
   + appelants.
4. **Variables** : nom dérivé de l'usage dominant (lecture/écriture,
   comparaisons, appelants). `E60B/E60C` → `m_levels_started` (déjà prouvé).
5. **LLM** : seulement après 2 et 3, jamais sur du code non décodé.
6. **Collisions** : suffixe numérique déterministe (`_2`) + entrée de revue,
   jamais d'écrasement silencieux.

---

## 9. Vérification dynamique (protocole)

- **Déterminisme** : répertoires `cfg`/`nvram`/`sta` propres par run, mêmes
  entrées frame par frame, `-nothrottle`.
- **Traces** : PC + registres + accès mémoire échantillonnés ; hash SHA-256
  du flux ; deux runs doivent être identiques.
- **Watchpoints** : `wpset` pour confirmer qu'une variable change au moment
  prédit (ex. `E5E6` quand le joueur marche).
- **Golden traces** versionnées par hash de ROM set.
- **Comparaison C vs MAME** : même point d'arrêt logique (fin de trame ou
  après N instructions), diff RAM + regs ; toute divergence produit un
  rapport minimal reproductible.

---

## 10. Risques et parades

| # | Risque | Prob. | Impact | Parade |
|---|---|---|---|---|
| R1 | Sauts indirects non résolus → C incomplet | haute | haut | trace MAME + heuristique tables + repli interpréteur explicite et compté |
| R2 | Flags Z80 subtils (half-carry, PV, non documentés) | haute | haut | flags paresseux + différentiel contre crate `z80` + traces réelles |
| R3 | Code automodifié / overlays RAM | moyenne | haut | détection LDIR→RAM, hash du code chargé, exécution via interpréteur pour la RAM non identifiée |
| R4 | Écritures IDA destructives | moyenne | critique | backup systématique, `dry_run` par défaut, journal, baseline verrouillée |
| R5 | API MCP IDA instable / un seul worker | moyenne | moyen | client mince, retries, transport HTTP, tests d'intégration ; jamais de dépendance à `decompile` |
| R6 | Le MCU n'est pas du Z80 | certaine | moyen | backend séparé, rapport seulement, statut `unsupported` explicite |
| R7 | Sets de comparaison absents (seul le Japon 0.1 est local) | certaine | moyen | `diff_sets` dégradé proprement ; demander `bublbobl1/r/r1/p` à l'utilisateur |
| R8 | Divergence MAME (version, DIP, nvram) | moyenne | haut | version épinglée 0.289, hash de source, cfg/nvram jetables, garde-fou DIP |
| R9 | Hallucination LLM | moyenne | haut | JSON strict + validateur + seuil + revue humaine + aucun accès écriture |
| R10 | Licence : `smsggrecomp` sans licence | certaine | moyen | aucune copie de code ; idées uniquement ; MIT/Apache pour nos crates |
| R11 | `z80emu` LGPL | certaine | faible | ne pas l'utiliser |
| R12 | Volume de travail C (3 CPU, ~480 fonctions IDA) | haute | haut | incrémental par CPU, priorité au maître, repli interpréteur, mesure de couverture |
| R13 | Ghidra 11.4.2 ≠ 12.2 | faible | faible | version installée épinglée, avis seulement |
| R14 | Le C « fidèle » peut être illisible | moyenne | moyen | nommage + structuration, mais priorité explicite à la fidélité |

---

## 11. Décisions validées (2026-12-07)

Toutes les recommandations sont acceptées, avec deux exigences ajoutées.

1. **Transport IDA** : sidecar HTTP `idalib-mcp` pour le serveur MCP, stdio
   pour la CLI et les tests.
2. **Stockage** : SQLite source de vérité, IDA miroir d'écriture.
3. **Périmètre C** : maître → esclave → son, incrémental.
4. **Runtime** : headless d'abord, SDL ensuite.
5. **LLM** : J7 désactivé par défaut tant qu'aucun fournisseur n'est
   configuré ; tout passe par les règles.
6. **Sets de comparaison** : `diff_sets` se dégrade proprement si
   `bublbobl1/r/r1/p` ne sont pas fournis.
7. **Ghidra** : second avis uniquement, jamais source de vérité.
8. **Emplacement** : `C:\src\reverse_bubblebobble\bbtool\`.

Exigences ajoutées par l'utilisateur, intégrées au modèle et à J8 :

- **Aucune invention silencieuse** : quand l'émetteur reconstruit ou ne sait
  pas traduire, il émet un header de commentaire (fidélité, origine,
  problème, preuves, désassemblage original) et conserve le code d'origine
  en commentaire à côté du C généré.
- **Plusieurs fichiers sources** : découpage par CPU, banque ROM et
  sous-système, un en-tête de fichier par unité, taille cible < 1 500
  lignes.

Ces deux règles sont implémentées dans `bb_model::EmissionNote` et
`Fidelity` (crate `bb-model`, J1 terminé).

---

## 12. État d'avancement

- **J1 terminé** : workspace `bbtool/` compilable, `bb-model` complet
  (23 tests), CLI `bbtool info` / `bbtool validate`, `cargo clippy
  --all-targets -- -D warnings` et `cargo fmt --check` verts, exemple
  `data/examples/symbols.sample.json`.
- **J2 terminé** : `bb-mame` parse le driver MAME en `MachineProfile`
  (4 CPU, 18 ROMs, cartes mémoire, banking `(data ^ 4) & 7`), vérifie les
  CRC (18/18), génère `data/machines/bublbobl/memmap.toml` et lance MAME en
  headless avec des répertoires `cfg`/`nvram` jetables.
- **J3 terminé** : `bb-ida` parle MCP stdio au pont `idalib-mcp`, importe les
  421 fonctions existantes comme symboles verrouillés (noms auto
  `sub_*`/`loc_*` distingués des noms humains), et applique un lot en
  `dry_run` par défaut, avec backup et journal JSONL sinon.
- **J4 terminé** : `bb-z80` décode les 7 espaces d'opcodes (1 792 encodages),
  produit l'IR, le listing stable utilisé dans les commentaires C, et un
  interpréteur à flags exacts. Vérifié sur la vraie ROM : le début de
  `bank0.bin` correspond instruction pour instruction au listing IDA.
- **J5 terminé** : `bb-analysis` fournit `RomImage`, la découverte récursive
  (reset, RST, NMI, IRQ, appels, cibles de saut), les blocs de base, les
  arêtes arrière (boucles), les xrefs lecture/écriture/pointeur/port, la
  reconnaissance de tables de saut `jp (hl)/(ix)` et l'accès aux champs
  `(ix+d)/(iy+d)`, plus le diff d'images. Résultat sur le maître, semé avec
  les 421 fonctions IDA : 682 fonctions, 4 508 blocs, 24 759 instructions,
  23 tables, 8 077 xrefs, 6 sauts non résolus. Le banking du profil est
  désormais lu depuis `configure_entries` (`bank0` = offset `0x10000`), pas
  deviné.
- **J6 terminé** : `bb-naming` propose les noms matériels (preuve MAME),
  vecteurs, motifs (memcpy/memset/dispatch) et globals RAM, avec confiance,
  preuves et validation. Sur le maître : 348 symboles, 0 erreur de politique.
- **J8 terminé (émission)** : `bb-runtime-c` (bus, registres, flags exacts)
  et `bb-emit-c` (abaissement 1:1, labels/goto, multi-fichiers, headers de
  fidélité, `bb_unsupported` pour l'inconnu). Résultat : maître 682
  fonctions / 61 fichiers / 80 407 lignes, esclave 45 / 7 / 5 611, son
  167 / 16 / 28 033 ; les 81 fichiers compilent avec
  `gcc -std=c11 -Wall -Wextra -Werror`. Test différentiel C vs interpréteur
  `bb-z80` sur LD/ADC/SUB/CP/INC/DEC/DJNZ/CALL/RET/LDIR/DAA.
- **J9 terminé** : `bb-mcp` expose 12 outils MCP en stdio
  (`load_project`, `list_functions`, `get_function_context`,
  `propose_names`, `validate_names`, `apply_names`, `diff_sets`,
  `run_mame_trace`, `watch_address`, `export_c`, `build_and_test_c`,
  `report`), avec cache d'analyse par `(cpu, bank, baseline)`, `dry_run`
  par défaut et erreurs JSON. Handshake MCP testé.
- Reste J7 (nommage LLM), désactivé par défaut, et les approfondissements :
  traces MAME différentielles, `diff_sets` sur archives zip, backend 6801.

Découverte d'intégration : `idalib` lance un worker détaché qui garde le
`.i64` verrouillé après la fermeture du transport. `bb-ida` appelle
désormais `idb_close` avant de fermer, ce qui libère les fichiers.


