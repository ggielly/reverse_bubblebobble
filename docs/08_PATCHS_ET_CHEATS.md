# 08 — Patchs et cheats

## 1. Principe

Tous les patchs fournis ne touchent **que la RAM de jeu** (`0xE5xx`, `0xF4xx`,
`0xF6xx`) ou une constante de comparaison dans la ROM fixe. Ils ne modifient
jamais :

- `0xFC85` (signature MCU `0x37`) ;
- `0xFC82/0xFC83` (checksum MCU) ;
- `0xFF97/0xFF98` (handshake) ;
- `I` / `0xFC00` (vecteur IM2).

## 2. Cheats MAME

Fichier : `patches/bublbobl.xml`.

Place-le dans le dossier `cheat/` de MAME (ou le dossier `cheat` du plugin),
puis lance :

```
mame bublbobl -rompath <romdir> -cheat
```

| Cheat | Effet |
|---|---|
| 777 levels: crayon immediately | écrit `E60A=1` |
| 777 levels: counter = 776 | écrit `E60B=0x08`, `E60C=0x03` |
| Item: shoes | `E5E6=0x0C` |
| Item: purple umbrella | `E5E3=0x19` |
| Item: rapid-fire candy | `E5E4=0x23` |
| Item: continue lantern | `E5EF=0x05` |
| Item: long-range candy | `E5DF=0x23` |
| 100000-point bonus item | `F677=0x08` |

Le cheat `E60A=1` est le plus direct : l'item `0x2F` sort au prochain round.

## 3. Patch IPS

| Fichier | Cible | Effet |
|---|---|---|
| `patches/bublbobl_777_to_100.ips` | `a78-06-1.51` @ `0x2266` | seuil 100 : crayon après une partie |
| `patches/bublbobl_777_to_1.ips` | `a78-06-1.51` @ `0x2266` | seuil 1 : crayon à chaque niveau |

Application :

- **Flips** (recommandé, multi-plateforme) : ouvrir la ROM `a78-06-1.51`,
  appliquer le `.ips`, sauvegarder.
- **Lunar IPS** : `Apply IPS Patch`, choisir la ROM, choisir le patch.
- **Ligne de commande** : `flips --apply patch.ips a78-06-1.51 sortie.bin`.

Vérification : la séquence à `0x2267` doit devenir

```
21 64 00   LD HL,0x0064   ; 100
```

ou

```
21 01 00   LD HL,0x0001   ; 1
```

Ne pas oublier de recalculer le checksum du set ROM si tu utilises un
frontend strict (MAME accepte les ROMs patchées avec un CRC différent si tu
les places dans un zip séparé et que tu utilises `-rompath`).

## 4. Script Lua de démonstration

`tools/trigger777.lua` :

```
mame bublbobl -rompath C:\src\reverse_bubblebobble\rom_orig ^
     -autoboot_script tools\trigger777.lua
```

Il :

1. attend le boot ;
2. écrit `0xE60B=0x08`, `0xE60C=0x03` (776) ;
3. insère une pièce et démarre une partie 1P ;
4. affiche chaque seconde `level`, `item` (`0xF45E`), `E60A`, `E60B`, `E60C`.

Quand le round démarre, le compteur passe à 777, `E60A` passe à 1, et l'item
`0x2F` est sélectionné.

## 5. Autres points d'entrée utiles

| Adresse | Usage |
|---|---|
| `0xE64B` | numéro de round (0 = niveau 1) |
| `0xE5DC` | difficulté (0x04 facile, 0x07 normal, 0x0A difficile, 0x0D très difficile) |
| `0xE5D3` | 1 = pas d'item ce round |
| `0xE612` | potions forcées restantes |
| `0xF45E` | item spécial sélectionné |
| `0xF461` | minuteur d'apparition (720/240) |
| `0xE5D1` | code « Original Game » |
| `0xE5D2` | code « Power Up » |
| `0xE5DB` | code « Super » |
| `0xE60A` | latch 777 |
| `0xE60B/0xE60C` | compteur 777 |

## 6. Ce qu'il ne faut pas patcher

- Le handler IRQ `0x044D` : il contient le watchdog `0xFA80`.
- La routine `0x0524` : watchdog de l'esclave.
- Les tests `0xFC85` / `0xFC00` : le jeu corrompt la pile si tu les trompes.
- Le checksum MCU `0xFC82` : le maître le lit au boot.

Si tu veux patcher le MCU, il faut aussi mettre à jour son checksum, sinon le
maître peut détecter l'altération (et le MCU se réinitialise si le handshake
`0xFF97/0xFF98` est cassé).
