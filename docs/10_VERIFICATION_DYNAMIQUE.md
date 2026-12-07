# 10 — Vérification dynamique sous MAME

## 1. Installation

MAME 0.289 a été installé via winget :

```
winget install --id MAMEdev.MAME -e --location C:\tools\mame
```

Le set ROM est accepté :

```
mame -rompath C:\src\reverse_bubblebobble\rom_orig bublbobl -verifyroms
romset bublbobl is best available
```

(les trois PAL `pal16l8/pal16r4` sont `NO GOOD DUMP` dans MAME, c'est normal).

## 2. Démarrage automatique d'une partie

Script : `work/lua/gamestart.lua`.

```lua
manager.machine.ioport.ports[":IN0"].fields["Coin 1"]:set_value(1)  -- pièce
manager.machine.ioport.ports[":IN1"].fields["1 Player Start"]:set_value(0)
```

Ports utiles :

| Port | Champs |
|---|---|
| `:IN0` | Tilt, Coin 1, Coin 2, Service 1 |
| `:IN1` | P1 Left/Right, P1 Button 1/2, 1 Player Start |
| `:IN2` | P2 Left/Right, P2 Button 1/2, 2 Players Start |
| `:DSW0` | Mode, Demo Sounds, Coin A/B, Flip Screen |
| `:DSW1` | Difficulty, Lives, Bonus Life |

Le MCU recopie ces ports dans `0xFC1F-0xFC23` ; on le vérifie en lisant :

```
FC1F = IN0 (coin/tilt/service)
FC20 = DSW0
FC21 = DSW1
FC22 = IN1 (joueur 1)
FC23 = IN2 (joueur 2)
```

## 3. Test des compteurs d'items

Script : `work/lua/itemtest.lua`.

1. écrire `E5DC = 0x04` (difficulté facile) ;
2. écrire `E5DF = 0x23` (35 bulles soufflées) ;
3. lancer une partie ;
4. lire `F45E` : l'item `0x00` doit être choisi, et `E5DF` retombe à 0.

Résultat observé :

```
PRE  E5DF=23 E5DC=04
f=720 ... cnt=00 ...
```

Le compteur est bien consommé au démarrage du round.

## 4. Test du secret 777

Script : `work/lua/item777.lua`.

Configuration :

```
E5DC = 0x04   ; facile
E5DF = 0x00   ; pas de bonbon
E5E3 = 0x19   ; 25 bulles d'eau -> parapluie violet (item 8)
E60A = 0x01   ; simule le latch 777
```

Résultat :

```
f=660 lvl=00 item=00 flags=00 E5E3=19 E60A=01
f=720 lvl=00 item=2f flags=00 E5E3=19 E60A=00
```

Interprétation :

- `item=2F` : le crayon est sélectionné ;
- `E60A=00` : le compteur a été consommé ;
- `E5E3=19` : le parapluie n'a pas été consommé, car l'item `0x2F` est
  prioritaire. Il sortira au round suivant.

C'est la confirmation dynamique de la priorité « item le plus élevé » et du
seuil 777.

## 4 bis. Test des chaussures

Script : `work/lua/itemtest_shoe.lua`.

Configuration : `E5DC=0x04`, `E5E6=0x0C` (distance), tous les autres compteurs
à 0.

Résultat :

```
f=660 item=00 flags=00 E5E6=0c
f=720 item=03 flags=00 E5E6=00
```

L'item `0x03` (chaussures) est bien sélectionné dès que `E5E6` atteint 12, et le
compteur est consommé. La chaîne « distance au sol → chaussures » est validée.

## 5. Points ouverts — deuxième passe

Les trois points laissés ouverts ont été traités (détail dans
`11_POINTS_OUVERTS_RESOLUS.md`) :

- **Upload des overlays Z80** : le service fonctionne quand on force
  `FF88=1` (le MCU copie `0x17` dans `FC88` et passe `FF88` à `0xFF`), mais
  aucune requête n'est émise en jeu normal (1P ou 2P). Aucun `CALL 0xFC88`
  ni écriture de `0xFF88` dans la ROM maître. C'est du code dormant/hérité.
- **Machines à états MCU** : `FC6F/70/7E` pilotent bien `FC24/25/26` quand on
  les force. `FC24/25` sont les vies de rechange P1/P2 (conversion du DSW1 via
  la table `0xF343`), `FC26` reçoit les codes `0x31/0x62/0x63/0x64/0x65`.
  Aucun code maître n'écrit ces commandes : inactif en jeu normal.
- **Format des niveaux** : résolu. `0x120` octets = 384 codes de 6 bits lus
  MSB-first ; chaque code est expansé aux bits `0,1,2,4,5,6`. Grille 16×24,
  rangée 0 en bas. Décodeur validé sur les 100 niveaux contre la routine Z80
  (`tools/level_format.py`).

## 6. Reproduire l'analyse

```powershell
# découpage
python -c "b=open('work/maincpu_banked.bin','rb').read(); [open(f'work/bank{i}.bin','wb').write(b[i*0x4000:(i+1)*0x4000]) for i in range(4)]"

# bases IDA
idat -B -pz80 -b0 work\main_bank0.bin
idat -B -pz80 -b0 work\subcpu.bin
idat -B -p6801 -bF00 work\mcu.bin

# MAME
mame bublbobl -rompath rom_orig -autoboot_script tools\trigger777.lua
```

Les bases annotées sont dans `work/*.i64`.
