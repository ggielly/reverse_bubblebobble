# Généricité de bbtool : ajouter une ROM, un set, une carte

Objectif : aucun nom de ROM, aucune adresse et aucun numéro de banque ne doit
être codé en dur dans l'analyse. Tout vient d'un **profil machine** et d'un
**fichier de projet**.

## 1. Ce qui est générique, ce qui ne l'est pas

| Couche | Générique ? | Mécanisme |
|---|---|---|
| Projet (machine, chemins) | oui | `data/project.toml` |
| ROMs, régions, tailles, CRC | oui | `MachineProfile`, extrait de `ROM_START` + `-listxml` |
| Cartes mémoire, banking, horloges | oui | `MachineProfile.cpus[].map`, `banks` |
| CPU 6801 vs Z80 | oui | `CpuKind`, backend séparé |
| Découverte du code | oui | vecteurs + IRQ + xrefs, indépendants du jeu |
| Nommage matériel | oui | dérivé de `memmap`, pas de table par jeu |
| Motifs métier (niveaux, items) | non | règles déclaratives par machine (voir §5) |
| Format des niveaux | non | décodeur par machine, branché par règle |

## 2. Ajouter un set de la même famille (`bublbobl1`, `bublboblr`…)

```toml
# data/project-bublboblr.toml
name = "bublboblr"
machine = "bublboblr"
romset = "bublboblr"
rom_path = "../rom_orig"
mame_path = "C:/tools/mame/mame.exe"
source_dir = "../work/mame_src"
data_dir = "data"
```

Puis :

```powershell
bbtool --project data/project-bublboblr.toml mame memmap --write
bbtool --project data/project-bublboblr.toml mame verify-roms
bbtool --project data/project-bublboblr.toml ida import-baseline
bbtool --project data/project-bublboblr.toml diff <set-a> <set-b>
```

Le profil produit `data/machines/<machine>/memmap.toml`. Un set différent qui
réutilise le même driver réutilise le même profil, seul le `romset` change.

## 3. Ajouter une autre carte MAME

1. Copier la source du driver dans `source_dir` (`src/mame/<vendor>/<driver>.cpp`).
2. Créer `data/project-<machine>.toml` avec `machine = "<nom MAME>"`.
3. Lancer `mame memmap --write`. Le parseur remplit :
   - `ROM_START(<machine>)` → `roms` ;
   - les fonctions `*_map(address_map &map)` composées → `cpus[].map` ;
   - `Z80/M6801U4/M6803/M6809(config, tag, clock)` → `cpus[]` ;
   - `membank("x")->set_entry(expr)` + handler `*_bankswitch_w` → `banks`.
4. Si le driver résiste au parseur, corriger **par override**, jamais dans le
   code : `data/machines/<machine>/overrides.toml` fusionné par-dessus le
   profil (mêmes structures sérialisées).
5. Vérifier `MachineProfile::validate()` (fenêtres → banques existantes,
   chevauchements, horloges non nulles).

### Limites assumées

- Le parseur est ligne-à-ligne, pas un parseur C++. Les constructions non
  reconnues produisent une note dans `MachineProfile.notes`, jamais une
  valeur inventée.
- Bus 16 bits (toutes les cartes visées). Un bus 24 bits demanderait
  d'élargir `Address::MAX_ADDR`.
- Quatre rôles nommés (`master`, `slave`, `sound`, `mcu`) plus
  `Cpu::Extra(n)` pour les cartes à plus de 4 processeurs.
- Un CPU non-Z80 et non-6801 est marqué `CpuKind::Other` et exclu du lifting
  C : il est documenté, pas traduit.

## 4. Données et sorties

```
data/
  project.toml                 # projet actif
  machines/<machine>/
    memmap.toml                # généré, avec fichier:ligne pour chaque entrée
    overrides.toml             # optionnel, corrections manuelles
  baseline_names.json          # noms importés d'IDA, verrouillés
  symbols.sqlite               # source de vérité des symboles
  traces/<romset-sha>/         # traces MAME hashées
  backups/                     # bases IDA sauvegardées avant écriture
  journal/rename-*.jsonl       # ancien nom → nouveau nom + raison

out/
  c/<cpu>/<cpu>_bank<N>.c      # un fichier par banque et sous-système
  c/<cpu>/<cpu>_types.h
  reports/report_<cpu>.md
```

## 5. Règles métier déclaratives (prévu)

Les seules parties vraiment spécifiques au jeu sont les structures de données
du jeu (format des niveaux, table d'items, portes). Elles seront exprimées
comme des **règles de reconnaissance** dans
`data/machines/<machine>/rules.toml`, par exemple :

```toml
[[rule]]
name = "level_table"
cpu = "slave"
space = "fixed"
addr = 0x0CFC
kind = "table"
record_size = 0x120
count = 100
decoder = "bubble_6bit"     # identifiant d'un décodeur enregistré
```

`bb-analysis` applique les règles ; `bb-naming` s'en sert comme preuve
(confiance haute). Ajouter une machine = ajouter un fichier de règles, pas du
Rust. Les décodeurs non triviaux restent des fonctions Rust enregistrées par
identifiant.

## 6. Critère de non-régression de la généricité

Un test d'intégration (`tests/generic.rs`, prévu en J5) doit :

1. charger deux profils (`bublbobl`, `bublboblr` si présent) ;
2. vérifier que le pipeline de découverte/nommage ne lit **aucune** constante
   globale de type `0xFB40`, `a78-06` ou `"bublbobl"` hors profil/projet ;
3. produire deux arborescences `out/c/` distinctes et reproductibles.

Toute constante de jeu trouvée dans le code Rust fait échouer ce test.
