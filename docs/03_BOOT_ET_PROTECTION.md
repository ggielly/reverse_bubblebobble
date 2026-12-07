# 03 — Boot, self-test et protection

## 1. Vecteurs

| Adresse | Contenu |
|---|---|
| `0x0000` | `DI` / `IM 2` / `JP 0x00B9` |
| `0x0038` | vecteur IM1 (non utilisé par le maître) |
| `0x0066` | vecteur NMI (non utilisé par le maître) |
| `0x0B00` | table IM2 (128 entrées) |
| `0x0B2E` | entrée utilisée : `0x044D` |

## 2. Séquence de boot

```
0x00B9  LD A,4
        LD (0xFB40),A      ; banque 0, vidéo off, resets
        LD (0xFA80),A      ; chien
        LD HL,0xE000
0x00C4  LD DE,0x17FE
        ; test RAM E000-F7FD : FF / AA / 55 / 00
        ...
        LD HL,0xFC01
        LD DE,0x03FF
        ; test RAM partagée FC01-FFFF : FF / AA / 55 / 00
        ...
        LD HL,0xC000
        LD BC,0x2000
        CALL 0x0D50        ; efface VRAM + objets
        LD HL,0xFF94
        LD (HL),1          ; demande de coin lockout au MCU
        LD HL,0x0B2E
        LD A,H
        LD I,A             ; I = 0x0B
        LD A,L
        LD (0xFC00),A      ; vecteur = 0x2E
        LD A,0x44
        LD (0xFB40),A      ; banque 0 + vidéo on
        ; délai
        LD A,0x74
        LD (0xFB40),A
        LD (0xE1CB),A
        LD HL,0xFA03
        LD (HL),0xFF       ; reset son
        LD (HL),0
        ; attente signature MCU
0x0158  LD A,(0xFC85)
        CP 0x37
        JR NZ,0x0158       ; boucle tant que le MCU n'a pas répondu
        CALL 0x0438
        LD A,(0xFC20)
        BIT 2,A
        JR NZ,0x0171       ; mode Play
        ; mode test / erreur
```

Le test de la RAM partagée `0xFC01-0xFFFF` est important : le maître écrit des
motifs dans la RAM que le MCU va utiliser. Si le MCU n'est pas là, la RAM peut
être ouverte et le test échoue ou la signature n'arrive jamais.

## 3. La signature `0x37`

Le MCU, à la fin de son boot (`0xFEBB`), exécute :

```
0xF03A  LDAB #0x37
0xF03C  LDX  #0x0C85
0xF03F  JSR  0xF1DB     ; write_shared(0xC85, 0x37)
```

`0xC85` côté MCU = `0xFC85` côté maître. C'est **le** point de synchro : le
maître boucle sur `0xFC85 == 0x37` avant de continuer. Sans MCU fonctionnel,
le jeu reste bloqué dans `0x0158`.

Ce test est dupliqué ailleurs :

```
0x5009  LD HL,0xFC88
        DEC HL
        DEC HL
        DEC HL          ; HL = 0xFC85
        LD A,(HL)
        SUB 0x37
        JR Z, ok
        PUSH DE         ; corrompt la pile si la signature est absente
ok:     ...
```

et dans la banque 2 :

```
0x931F  LD HL,0xFC88
        DEC HL
        DEC HL
        DEC HL          ; 0xFC85
        BIT 0,(HL)
        RET NZ
```

## 4. Checksum de la ROM MCU

`sub_F27A` (appelé au boot et à chaque IRQ) additionne les 2048 mots de
`0xF000-0xFFFF` et écrit le résultat 16 bits dans `0xFC82/0xFC83`. Le maître
lit `0xFC82` au boot (`0x01B1`) et peut détecter une ROM MCU modifiée.

## 5. Test du vecteur d'interruption

Plusieurs routines vérifient que le couple `(I, 0xFC00)` vaut bien `0x0B2E`.
Exemple dans la banque 2, au moment d'un « continue » :

```
0xB267  LD A,(0xFC00)
        LD L,A
        LD A,I
        LD H,A
        LD BC,0x0B2E
        OR A
        SBC HL,BC
        JP Z, ok
        PUSH HL          ; corrompt la pile si le vecteur a été altéré
ok:
```

C'est de la protection anti-patch : si un hackeur change le vecteur IM2 ou le
handler, le jeu plante de façon obscure.

## 6. Handshake `0x47 / 0x4A`

Le maître écrit `0x47` dans `0xFF98` ; le MCU le lit et déclenche l'IRQ. Le MCU
vérifie aussi `0xFF97 == 0x4A` :

```
sub_F299:
  lire 0xFF97
  si != 0x4A -> JMP 0xF000 (reset MCU)
```

Le maître entretient `0xFF97` pendant son boot/self-test. Si le maître est
bloqué ou patché, le MCU se réinitialise et coupe les IRQ : le jeu se fige.

## 7. Watchdogs

- Maître : `LD (0xFA80),A` au début de chaque IRQ (chien matériel).
- Maître → esclave : `0x0524`, reset si `0xF66E` ne bouge pas pendant 180 trames.
- MCU → maître : pas d'IRQ si la boîte aux lettres est incorrecte.
- MCU : auto-reset si `0xFF97 != 0x4A`.

## 8. Conséquence pour le patch

Pour patcher le jeu, il faut préserver :

1. `0xFC85 == 0x37` (signature MCU)
2. `0xFC82/0xFC83` (checksum MCU, si le maître le vérifie)
3. `0xFF97 == 0x4A` et `0xFF98 == 0x47` (handshake)
4. `I = 0x0B`, `(0xFC00) == 0x2E` (vecteur)
5. le compteur `0xF66E` doit continuer d'avancer (esclave vivant)

Les patchs proposés en `08_PATCHS_ET_CHEATS.md` ne touchent qu'à la RAM de jeu
(`0xE5xx`), pas à la protection.
