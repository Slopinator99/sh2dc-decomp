/* CFLAGS: -O2,p */
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 vol; s8 frame, foot; } JSI; typedef struct { JSI a[4]; } __attribute__((aligned(16))) JSI4; typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4; typedef struct { s32 p[2]; u32 x8; } Mt;
extern JSI4 D_003A68C0; extern V4 D_003A68E0, D_003A68F0, D_003A6900, D_003A6910, D_003A6920, D_003A6930, D_003A6940, D_003A6950;
extern void *D_003FF780; extern u8 D_003FF7F1, D_003FF7F9, D_003FFCAC, D_003FFCBC, D_003FFC10[4]; extern s32 obj_outdoor_skelton, D_003FFA00, D_003FF8B4; extern Mt *D_003FF9F0, *D_003FFA30; extern u32 D_011377EC;
_AnimeInfo *shCharacterAnimeGetInfo_(void *, s32); s32 shCharacterAnimeFrameGet_(void *, s32); s32 PlayerWaterRoadIsOn(void); s32 playerIsInRect(V4 *, V4 *); void shJamesSoundOn(void *, f32, u16, s32); void shJamesEffectFoot(s32);
#define I(n) se_info.a[n]
#define FR(a, b) I(0).frame = a; I(1).frame = b;
#define FT(a, b) I(0).foot = a; I(1).foot = b;
#define PP(a, b, x, y) { V4 pos0 = a; V4 pos1 = b; if (playerIsInRect(&pos0, &pos1)) se = x; else se = y; } break;
void PlayerCheckSoundLower(void) { s32 i; u32 material; u16 se; s32 se_l, se_r; s16 frame; JSI4 se_info = D_003A68C0; _AnimeInfo *a_info; a_info = shCharacterAnimeGetInfo_(D_003FF780, 2); frame = shCharacterAnimeFrameGet_(D_003FF780, 2); I(0).vol = 0.5f; I(1).vol = 0.5f;
switch (D_003FF7F1) { case 0: break; case 0x1F: switch (a_info->name) { case 0x68: case 0x6B: FR(5, 0x11) break; case 0x4E22: I(0).vol = 0.2f; I(1).vol = 0.2f; I(2).vol = 0.2f; FR(0x1A, 0x2C) I(2).frame = 0x38; break; case 0x4E23: I(1).vol = 0.2f; FR(0x19, 0x6E) break; } break;
case 8: case 9: case 0xB: case 0xA: case 0xC: case 0xD: case 0xE: case 0x10: case 0xF: if (D_003FFCAC == 8) { FR(3, 0xE) } else { FR(5, 0x11) } if (D_003FF7F1 > 0xA) { I(0).vol = 0.8f; I(1).vol = 0.8f; } break;
case 6: case 7: FR(6, 0xD) break; case 0x15: break;
case 0x11: FR(1, 3) I(2).frame = 8; I(3).frame = 0xC; I(0).vol = 0.9f; I(1).vol = 0.8f; I(2).vol = 0.6f; I(3).vol = 0.4f; break;
case 0x19: switch (a_info->name) { case 0x4E28: FR(3, 6) I(2).frame = 8; I(3).frame = 0xB; I(0).vol = 0.6f; I(1).vol = 0.5f; I(2).vol = 0.35f; I(3).vol = 0.2f; break; case 0x4E29: FR(2, 4) I(2).frame = 6; I(3).frame = 7; I(0).vol = 0.6f; I(1).vol = 0.5f; I(2).vol = 0.35f; I(3).vol = 0.2f; break;
case 0x4E2A: FR(5, 0xB) I(2).frame = 0xF; I(3).frame = 0x19; I(0).vol = 0.6f; I(1).vol = 0.5f; I(2).vol = 0.35f; I(3).vol = 0.2f; break; case 0x4E2B: FR(4, 7) I(0).vol = 0.6f; I(1).vol = 0.5f; break; case 0x4E2C: case 0x4E2D: break;
case 0x4E2E: FR(5, 8) I(2).frame = 0xF; I(0).vol = 0.6f; I(1).vol = 0.5f; I(2).vol = 0.35f; break; case 0x4E2F: FR(3, 0xA) I(0).vol = 0.6f; I(1).vol = 0.5f; break; } break; case 0x18: case 0x1D: break; }
for (i = 0; i < 2; i++) { if (i) { if (D_003FFA00 == 1) material = D_003FFA30->x8; } else { if (obj_outdoor_skelton == 1) material = D_003FF9F0->x8; }
switch (material) { case 12: se = 0x2AF9; break; case 0: switch (D_003FF8B4) { case 0x78: se = 0x4973; break; default: se = 0x2AF9; break; } break; case 1: se = 0x2AFC; break; case 2: se = 0x2AFA; break; case 3: se = 0x2AFF; break; case 4: se = 0x2AFC; break;
case 5: switch (D_003FF8B4) { case 0x2A: case 0x46: se = 0x4DC4; break; default: se = 0x2AF8; break; } break; case 6: if (D_003FF8B4 == 0xB8) { if ((D_011377EC >> 22) & 1) se = 0x4977; else se = 0x2B01; } else if (PlayerWaterRoadIsOn()) se = 0x4977; else se = 0x2AFB; break; case 7: se = 0x2AFD; break;
case 8: switch (D_003FF8B4) { case 0x92: PP(D_003A68E0, D_003A68F0, 0x4DC3, 0x2B01) case 0x99: PP(D_003A6900, D_003A6910, 0x4DC3, 0x2B01) case 0xA0: PP(D_003A6920, D_003A6930, 0x4DC3, 0x2B01) case 0xA3: PP(D_003A6940, D_003A6950, 0x4DC3, 0x2B01) case 0x3E: se = 0x2B2E; break; default: se = 0x2B01; break; } break;
case 9: se = 0x2AFE; break; case 10: se = 0x2B00; break; case 11: se = 0x2AF8; break; default: se = 0x2AF9; break; } if (i) se_r = (u16)se; else se_l = (u16)se; }
switch (D_003FF7F1) { case 0: I(0).foot = 1; break; case 0x1F: switch (a_info->name) { case 0x68: case 0x6B: FT(1, 2) break; case 0x4E22: FT(1, 2) I(2).foot = 1; break; case 0x4E23: FT(2, 2) break; } break;
case 8: case 9: case 0xB: case 0xA: case 0xC: case 0xD: case 0xE: case 0x10: case 0xF: case 7: case 0x17: FT(1, 2) break; case 6: case 0x16: FT(2, 1) break;
case 0x11: switch (D_003FF7F9) { case 0xC: case 0xD: case 0xE: FT(1, 2) I(2).foot = 1; I(3).foot = 2; break; case 0x10: FT(1, 2) I(2).foot = 2; I(3).foot = 1; break; case 0xF: FT(2, 1) I(2).foot = 1; I(3).foot = 2; break; } break;
case 0x19: FT(1, 2) I(2).foot = 1; I(3).foot = 2; break; }
for (i = 0; i < 4; i++) { if (I(i).frame >= 0 && frame >= 0) { if (frame >= I(i).frame) { if (D_003FFC10[i] == 0) { switch (I(i).foot) { case 1: shJamesSoundOn(D_003FF780, I(i).vol, se_l, 0); shJamesEffectFoot(1); if (I(i).vol >= 0.6f) D_003FFCBC = 1; break; case 2: shJamesSoundOn(D_003FF780, I(i).vol, se_r, 0); shJamesEffectFoot(0); if (I(i).vol >= 0.6f) D_003FFCBC = 1; break; } } D_003FFC10[i] = 1; } else D_003FFC10[i] = 0; } } }
