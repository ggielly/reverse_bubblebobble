# 09 — Annexe : fonctions et adresses clés

## 1. Z80 maître — ROM fixe

| Adresse | Nom proposé | Rôle |
|---|---|---|
| `0x0000` | reset | `DI`, `IM 2`, `JP 0x00B9` |
| `0x00B9` | boot_entry | init banque, watchdog, RAM |
| `0x00C4` | selftest | RAM/VRAM/MCU, signature `0x37`, vecteur IM2 |
| `0x0158` | wait_mcu | boucle `FC85 == 0x37` |
| `0x01ED` | idle_loop | `JR $` : tout en IRQ |
| `0x044D` | irq_handler | handler IM2 (0x0B2E) |
| `0x04AD` | copy_objects | `E1CD → DD00`, 0x168 octets |
| `0x04BE` | frame_update | mise à jour d'une trame |
| `0x0504` | tick_60hz | compteurs `E335-E337` |
| `0x0524` | subcpu_watchdog | reset si `F66E` stagne 180 trames |
| `0x0B00` | im2_table | 128 entrées |
| `0x0B2E` | im2_entry | `0x044D` |
| `0x0BE4` | input_process | lit `FC1F/20/22/23` |
| `0x0E9A` | text_draw | rendu de texte |
| `0x1FE0` | start_game | `E5D9 += 1/2` |
| `0x225C` | levels777_counter | compteur 777 |
| `0x3EB5` | p1_request_enemy_move | `FC5F=1` |
| `0x3F39` | p2_request_enemy_move | `FC67=1` |
| `0x480F` | distance_counter | `E5E5/E5E6` |
| `0x48C9` | jump_counter | `E5E4++` |
| `0x4BE2` | bubble_blown_counter | `E5DF++` |
| `0x5D8F` | empty_bubble_counter | `E5E0++` |
| `0x4319` | wraparound_counter | `E5E7++` |

## 2. Z80 maître — banque 2 (mappée `0x8000-0xBFFF`)

| Adresse | Nom proposé | Rôle |
|---|---|---|
| `0x85E0` | item_select | sélection de l'item spécial |
| `0x8611` | item_scan | parcours des 54 entrées |
| `0x863D` | item_chosen | consomme le compteur |
| `0x8657` | item_timer | `F461 = 720/240` |
| `0x8667` | difficulty_map | difficulté → AA/BB/CC/DD |
| `0x88BD` | rainbow_potion | pluie d'items |
| `0x88D2` | protection_check | vérifie `I/FC00 == 0x0B2E` |
| `0x8AAA` | crayon_action | `E612=3`, saute à `0x88BD` |
| `0x90DD` | bell_action | cloche |
| `0xB254` | continue_p1 | `E5EF++` |
| `0xB320` | continue_p2 | `E5F0++` |
| `0xB4F2` | item_table | 54 × 7 octets |
| `0xB51C` | item_0x2F | entrée du crayon |
| `0xB665` | item_0x00 | dernière entrée |

## 3. Z80 esclave

| Adresse | Nom proposé | Rôle |
|---|---|---|
| `0x0000` | reset | `DI`, `IM 1`, `SP=F7CE` |
| `0x0038` | irq_vector | `JP 0x0068` |
| `0x0068` | frame_update | pipeline d'objets |
| `0x00A9` | level_decompress | `0x0CFC + round*0x120` |
| `0x0130` | mul16 | `DE * BC → HL` |
| `0x01B9` | player_collision | collisions joueurs |
| `0x02E0` | treasure_door | portes / salles |
| `0x0CFC` | level_table | 100 × 0x120 octets = 384 codes 6 bits |

## 4. MC6801U4

| Adresse | Nom proposé | Rôle |
|---|---|---|
| `0xF000` | reset | `JMP 0xFEBB` |
| `0xFEBB` | boot | self-test, signature |
| `0xF003` | error_loop | échec |
| `0xF046` | irq | handler périodique |
| `0xF092` | input_scan | entrées + IRQ |
| `0xF1BF` | shared_read | bus 12 bits |
| `0xF1DB` | shared_write | bus 12 bits |
| `0xF1F8` | pulse_main_irq | P1.6 |
| `0xF236` | copy_inputs | `FC1F-FC23` |
| `0xF27A` | checksum | `FC82/83` |
| `0xF299` | handshake | `FF97 == 0x4A` |
| `0xF2A7` | state_machine_A | `FC6F` |
| `0xF347` | state_machine_B | `FC70` |
| `0xF3E3` | state_machine_C | `FC7E` |
| `0xF48F` | enemy_move_1 | 7 ennemis |
| `0xF585` | enemy_move_2 | 7 ennemis |
| `0xF67F` | pattern_A | séquence |
| `0xF6CB` | pattern_B | séquence |
| `0xF6F1` | pattern_C | séquence |
| `0xF899` | countdown | `FC78/79` |
| `0xF8D5` | continue_logic | `FC71/54` |
| `0xF8F1` | phase6 | `FC7C` |
| `0xF903` | upload0 | `F9BB → FC88` |
| `0xF93D` | upload1 | `FABB → FD88` |
| `0xF977` | upload2 | `FBBB → FE88` |
| `0xF9B1` | overlay_ptrs | 5 pointeurs |
| `0xF9BB` | overlay0 | code Z80 |
| `0xFABB` | overlay1 | code Z80 |
| `0xFBBB` | overlay2 | code Z80 |
| `0xFCBB` | overlay3 | code Z80 |
| `0xFDBB` | overlay4 | code Z80 |

## 5. Vecteurs

| CPU | Vecteur | Adresse |
|---|---|---|
| maître | reset | `0x0000` |
| maître | IM2 | `0x0B2E → 0x044D` |
| esclave | reset | `0x0000` |
| esclave | IRQ | `0x0038 → 0x0068` |
| MCU | reset | `0xFFFE → 0xF000` |
| MCU | IRQ | `0xFFF8 → 0xF046` |

## 6. Checksums des ROMs

```
a78-06-1.51   CRC32 567934b6   SHA1 b0c4d49fd551f465d148c25c3e80b278835e2f0d
a78-05-1.52   CRC32 9f8ee242   SHA1 924150d4e7e087a9b2b0a294c2d0e9903a266c6c
a78-08.37     CRC32 ae11a07b   SHA1 af7a335c8da637103103cc274e077f123908ebb7
a78-07.46     CRC32 4f9a26e8   SHA1 3105b34b88a7134493c2b3f584729f8b0407a011
a78-01.17     CRC32 b1bfb53d   SHA1 31b8f31acd3aa394acd80db362774749842e1285
a71-25.41     CRC32 2d0f8545   SHA1 089c31e2f614145ef2743164f7b52ae35bc06808
```
