# 01 — Matériel, ROMs et cartographie

## 1. Set ROM analysé

Set MAME : `bublbobl` — *Bubble Bobble (Japan, Ver 0.1)*.

| Fichier | Taille | CRC32 | SHA1 | Usage |
|---|---:|---|---|---|
| `a78-06-1.51` | 32 Ko | `567934b6` | `b0c4d49…` | Z80 maître, ROM fixe `0x0000-0x7FFF` |
| `a78-05-1.52` | 64 Ko | `9f8ee242` | `924150d…` | Z80 maître, 4 banques de 16 Ko mappées `0x8000-0xBFFF` |
| `a78-08.37` | 32 Ko | `ae11a07b` | `af7a335…` | Z80 esclave `0x0000-0x7FFF` |
| `a78-07.46` | 32 Ko | `4f9a26e8` | `3105b34…` | Z80 son |
| `a78-01.17` | 4 Ko | `b1bfb53d` | `31b8f31…` | MC6801U4, ROM interne `0xF000-0xFFFF` |
| `a71-25.41` | 256 o | `2d0f8545` | `089c31e…` | PROM de timing vidéo, **pas** le MCU |

> Attention : `a71-25.41` est souvent confondu avec la ROM du MCU. Le vrai MCU
> est `a78-01.17` (4 Ko). MAME mappe cette ROM en `0xF000-0xFFFF` dans l'espace
> du 6801U4.

Les 12 ROM graphiques (`a78-09.12` … `a78-20.35`) forment deux plans de 6×32 Ko
(`0x00000-0x2FFFF` et `0x40000-0x6FFFF` dans la région `gfx1`).

## 2. Cartes mémoire

### Z80 maître (`maincpu`)

| Plage | Taille | Contenu |
|---|---:|---|
| `0x0000-0x7FFF` | 32 Ko | ROM fixe `a78-06-1.51` |
| `0x8000-0xBFFF` | 16 Ko | fenêtre bancaire dans `a78-05-1.52` |
| `0xC000-0xDCFF` | 7,25 Ko | VRAM (tiles) |
| `0xDD00-0xDFFF` | 768 o | RAM objets/sprites |
| `0xE000-0xF7FF` | 6 Ko | RAM de travail partagée avec le Z80 esclave |
| `0xF800-0xF9FF` | 512 o | palette |
| `0xFA00-0xFAFF` | 256 o | latches son (commande, sémaphores, reset) |
| `0xFB00` | 1 o | impulsion NMI vers le Z80 esclave |
| `0xFB40` | 1 o | banque + reset esclave + reset MCU + blank + flip |
| `0xFC00-0xFFFF` | 1 Ko | RAM partagée avec le MCU |

Écriture `0xFB40` (bits) :

```
bit 0-2 : banque ROM  (valeur réelle = (data ^ 4) & 7)
bit 3   : non connecté
bit 4   : /SBRES  (reset Z80 esclave, actif bas)
bit 5   : /SEQRES (reset MCU, actif bas)
bit 6   : /BLACK  (vidéo)
bit 7   : VHINV   (flip écran)
```

La banque n'est donc pas `data & 7` mais `(data ^ 4) & 7` : c'est pour cela que
le boot écrit `4` pour sélectionner la banque 0, `0x44`/`0x74` pour rester en
banque 0 avec d'autres bits.

### Z80 esclave (`subcpu`)

| Plage | Taille | Contenu |
|---|---:|---|
| `0x0000-0x7FFF` | 32 Ko | ROM `a78-08.37` |
| `0xE000-0xF7FF` | 6 Ko | RAM partagée avec le maître |

Le Z80 esclave **n'a pas accès à la VRAM**. Il ne communique que par la RAM
partagée : c'est le maître qui recopie les objets vers `0xDD00`.

### Z80 son (`audiocpu`)

| Plage | Taille | Contenu |
|---|---:|---|
| `0x0000-0x7FFF` | 32 Ko | ROM `a78-07.46` |
| `0x8000-0x8FFF` | 4 Ko | RAM |
| `0x9000-0x9FFF` | — | YM2203 (OPN) |
| `0xA000-0xAFFF` | — | YM3526 (OPL) |
| `0xB000-0xB003` | — | latches / NMI / reset |

### Le troisième Z80 (son)

Le son est confié à un **troisième Z80** (`a78-07.46`, 32 Ko), souvent oublié
dans les descriptions « deux Z80 ». Il tourne en parallèle et ne partage avec
le jeu que deux latches 8 bits :

- `0xFA00` côté maître : commande vers le son ;
- `0xFA01` côté maître : sémaphores ;
- `0xFA03` : reset du son.

Côté Z80 son :

| Plage | Contenu |
|---|---|
| `0x0000-0x7FFF` | ROM `a78-07.46` |
| `0x8000-0x8FFF` | RAM |
| `0x9000-0x9FFF` | YM2203 (OPN, 3 voies FM + SSG) |
| `0xA000-0xAFFF` | YM3526 (OPL) |
| `0xB000-0xB003` | latches, NMI, reset |

Le Z80 son lit les commandes du maître dans le latch `0xB000`, et répond par
le latch `0xB000` en écriture. Les sémaphores `0xB001` gèrent les échanges.

### MC6801U4 (`mcu`)

| Plage | Contenu |
|---|---|
| `0xF000-0xFFFF` | ROM interne `a78-01.17` |
| `0x0040-0x00FF` | RAM interne (192 o) |
| `0x0000-0x0007` | ports et DDR |
| `0x0008-0x001F` | timer, SCI |

Le MCU ne voit pas directement `0xFC00-0xFFFF` : il y accède par un bus
série-parallèle 12 bits (P1/P2/P3/P4). Voir `04_MCU_6801.md`.

## 3. Chaîne d'exécution

```
reset maître 0x0000
  └─ DI / IM 2 / JP 0x00B9
       └─ init banque/vidéo/watchdog
            └─ self-test 0x00C4
                 ├─ RAM 0xE000-0xF7FD
                 ├─ RAM 0xFC00-0xFFFF
                 ├─ VRAM 0xC000-0xDFFF
                 ├─ attend 0xFC85 == 0x37  (signature MCU)
                 ├─ I = 0x0B, vecteur 0x2E -> 0xFC00
                 ├─ banque 0, reset son, reset esclave
                 └─ attend 0xFC20 bit 2 (DSW0 = mode Play)
                      └─ boucle d'attente 0x01ED : JR $
                           (tout le jeu tourne en interruption)
```

Le Z80 maître ne fait donc **jamais** de boucle de jeu : il attend l'IRQ du
MCU. C'est le MCU qui cadence la machine.
