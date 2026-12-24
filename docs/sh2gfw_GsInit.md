# Default GS register packets (`sh2gfw_GsInit.c`)

`shGs_InitDefaultRegsEnv` (`func_001970D0`) fills a table of ready-made packets; its caller passes `D_002D4AA0`. Every
packet is a tag quadword (word 0 = 0x8000 | register count, word 1 = 0x10000000, word 2 = 0xE: A+D) followed by quadwords
of register value and register address.

| offset | registers | variants |
|---|---|---|
| 0x1610 | ALPHA_1, TEST_1, CLAMP_1, COLCLAMP, ZBUF_1, TEX1_1, FOGCOL, TEXA; the tag counts 9 registers, but this function writes only these 8 | 1 |
| 0x16B0 | ALPHA_1, TEST_1 | 1 |
| 0x1AF0 | ALPHA_1 | 5 (0x44, 0x48, 0x42, 0x88, 0x44) |
| 0x1B90 | TEST_1 | 4 (0x5000D, 0x38000, 0x3C000, 0x34000) |
| 0x1C10 | TEXA | 2 |
| 0x1C50 | ZBUF_1 | 2, the second with bit 32 (no depth write) |
| 0x1CD0 | FBA_1 | 2 (0 and 1) |
| 0x1D50 | LABEL; TEXFLUSH | one packet each |

The single-register packets are 0x20 bytes, so a variant is `base + n * 0x20`.
