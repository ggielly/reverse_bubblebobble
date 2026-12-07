# 07 — Le secret des « 700 niveaux » : c'est 777

## 1. Le compteur

Il y a un compteur 16 bits à `0xE60B` (octet bas) et `0xE60C` (octet haut).
Il est incrémenté à chaque **démarrage de niveau**, dans la routine `0x225C` du
Z80 maître :

```
0x225C  LD DE,(0xE60B)     ; DE = compteur 16 bits
        INC DE
        LD (0xE60B),DE
        LD HL,0x0309       ; 777
        OR A
        SBC HL,DE
        JR NZ, pas_777
        LD HL,0
        LD (0xE60B),HL     ; remise à zéro
        LD HL,0xE60A
        INC (HL)           ; E60A++ = "un cycle de 777 niveaux"
pas_777:
        LD HL,0xE5DA
        INC (HL)           ; compteur "niveaux commencés" (item 0x1C)
        RET
```

- Seuil exact : **777** (`0x0309`), pas 700.
- `0xE60B/0xE60C` compte les niveaux depuis le dernier multiple de 777.
- `0xE60A` compte les cycles complets de 777 niveaux.
- `0xE5DA` compte tous les niveaux commencés (utilisé par l'item `0x1C`).

L'appel se fait au démarrage du round, avant la sélection de l'item spécial.

## 2. Pourquoi 777 et pas 700

100 niveaux par partie. 777 = 7 × 100 + 77. Il faut donc :

- terminer 7 parties complètes (700 niveaux), puis
- jouer encore 77 niveaux de la 8e partie.

C'est cohérent avec le souvenir « environ 700 niveaux / 7 parties ». Le vrai
seuil est 777.

## 3. Ce que ça déclenche

À 777, `0xE60A` passe à 1. L'item `0x2F` a pour compteur `0xE60A` et pour seuil
`1` :

```
table item 0x2F : 0A E6 01 01 01 01 00
                  ctr=E60A  seuils=1  flag=0
```

À la sélection du round suivant, `0xE60A >= 1` : l'item `0x2F` est choisi (il est
prioritaire sur presque tous les autres), le compteur `0xE60A` est remis à 0.

L'item `0x2F` est le **crayon / pencil**. Son action (banque 2, `0x8AAA`) :

```
LD HL,0xE612
LD (HL),3          ; 3 potions forcées
JP 0x88BD          ; effet "potion arc-en-ciel"
```

### Effet `0x88BD` (potion arc-en-ciel)

```
0x88BD  LD HL,0xF531
        LD (HL),0xFF
        LD HL,0xE737
        LD (HL),1
        LD HL,0xE739
        LD (HL),4
        LD HL,0xE341
        LD (HL),1
        RET
```

- `0xF531 = 0xFF` : flag potion arc-en-ciel ;
- `0xE737 = 1` : déclenche la pluie d'items ;
- `0xE739 = 4` : type/nombre ;
- `0xE341 = 1` : fige/gèle le temps.

Ensuite, `0xE612 = 3` force les **3 items spéciaux suivants** à être des
potions. La routine de sélection fait :

```
0x8601  LD HL,0xE612
        LD A,(HL)
        AND A
        JR Z, scan_normal
        DEC (HL)
        LD A,(HL)
        ADD A,9            ; 2 -> 0x0B, 1 -> 0x0A, 0 -> 0x09
        LD (0xF45E),A
```

Donc les 3 items suivants sont, dans l'ordre : trèfle (`0x0B`), fleur (`0x0A`),
tournesol (`0x09`).

## 4. Est-ce « sympa » ?

C'est un item secret rare, pas une fin alternative :

- il produit l'effet spectaculaire de la potion arc-en-ciel (pluie d'items) ;
- il enchaîne 3 potions sur les 3 rounds suivants ;
- il ne débloque ni niveau, ni vrai ending, ni mode Super.

C'est typiquement un easter egg de code laissé par les développeurs, déclenché
par un compteur de très long terme. Ton intuition « reste de code à la con » est
en partie juste : l'effet est réel et codé, mais il ne change pas la fin du jeu.

## 5. Déclenchement immédiat

### Option A — cheat MAME (le plus simple)

```xml
<cheat desc="777 levels: crayon now">
  <script state="run">
    <action>maincpu.pb@E60A=01</action>
  </script>
</cheat>
```

Au prochain démarrage de round, l'item `0x2F` sort.

### Option B — mettre le compteur à 776

```xml
<cheat desc="777 levels: set counter to 776">
  <script state="run">
    <action>maincpu.pb@E60B=08</action> <!-- 0x0308 low  -->
    <action>maincpu.pb@E60C=03</action> <!-- 0x0308 high -->
  </script>
</cheat>
```

Le prochain niveau commencé incrémente à `0x0309`, déclenche `E60A++`, et le
crayon apparaît au round suivant.

### Option C — patch ROM

Le test est à `0x2265` dans la ROM fixe :

```
0x2265  21 09 03   LD HL,0x0309
```

L'opérande 16 bits est à l'offset `0x2266` :

```
09 03   ; 0x0309 = 777
```

Pour déclencher après 100 niveaux (une partie), remplacer `09 03` par
`64 00` (100). Pour déclencher à chaque niveau, `01 00`.

Fichier : `a78-06-1.51`, offset `0x2266`.

### Option D — script Lua MAME

Voir `tools/trigger777.lua` : il démarre une partie, met `E60B = 0x0308`, et
affiche l'item sélectionné (`0xF45E`).

## 6. Vérification dynamique

Sous MAME, avec `E60A = 1` et `E5E3 = 0x19` (25 bulles d'eau) :

```
f=660 lvl=00 item=00 flags=00 E5E3=19 E60A=01
f=720 lvl=00 item=2f flags=00 E5E3=19 E60A=00
```

L'item `0x2F` est bien choisi, `E60A` est consommé, et `E5E3` reste à `0x19`
(le parapluie est reporté au round suivant). C'est exactement le comportement
attendu par la priorité « item le plus élevé ».

## 7. Résumé

| Question | Réponse |
|---|---|
| Seuil | **777** niveaux commencés |
| Compteur | `0xE60B/0xE60C` (16 bits), latch `0xE60A` |
| Site | `0x225C`, compare `0x0309` |
| Récompense | item `0x2F` (crayon) |
| Effet | potion arc-en-ciel + 3 potions forcées |
| Fin alternative | non |
| Déclenchement | `E60A=1`, ou `E60B=0x0308`, ou patch `0x2266` |
