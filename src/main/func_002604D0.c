/* CFLAGS: -O2,p */
/* boatMove: a name of ours, the original name is not known */
#include "sub_character.h"
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
extern f32 D_0120D580, D_0120D5E0, D_0120D570, D_0120D5D8, D_0120D578, D_0120D730, D_0120D560, D_0120D568, D_0120D540, D_0120D558, D_0120D538; extern s32 D_0120D528, D_0120D518, D_0120D520, D_0120D510; _shLakeWaveInfo *mizTestLakeWaveMain(SubCharacter *); f32 sinf(f32); f32 cosf(f32);
static inline f32 wrap(f32 a) { return a > 3.1415927f ? a - 6.2831855f : a < -3.1415927f ? 6.2831855f + a : a; }
void boatMove(SubCharacter *a) { s32 c, b, e; f32 sx, sz, sy; _shLakeWaveInfo *p; if (D_0120D580 == 0.0f && D_0120D5E0 != 0.0f) c = 1; else c = 0; if (D_0120D570 == 0.0f && D_0120D5D8 != 0.0f) b = 1; else b = 0; e = 0; sx = 0.05f * D_0120D5E0; sy = 0.05f * D_0120D5D8; sz = 0.0f; p = mizTestLakeWaveMain(a);
 if (p) { f32 g = wrap(p->distance[1] - a->rot.y); sx += 2.0f * (D_0120D730 * (p->energy * sinf(g))); sy += 4.0f * (D_0120D730 * (p->energy * cosf(g))); sz += (f32)(0.05 * p->energy); c = D_0120D580 != 0.0f ? 0 : 1; b = D_0120D570 != 0.0f ? 0 : 1; e = D_0120D578 != 0.0f ? 0 : 1; }
 if (e) { D_0120D560 = 0.0f; D_0120D578 += sz; }
if (c) { if (sx > 0.0f) { D_0120D568 = 0.0f; D_0120D528 = 1; } else { D_0120D568 = 1.0f; D_0120D528 = -1; } switch (D_0120D528) { case 1: D_0120D518 = (u8)(D_0120D540 < 0.0f); break; case -1: D_0120D518 = (u8)(D_0120D540 > 0.0f ? 2 : 3); break; } }
if (b) { if (sy > 0.0f) { D_0120D558 = 0.0f; D_0120D520 = 1; } else { D_0120D558 = 1.0f; D_0120D520 = -1; } switch (D_0120D520) { case 1: D_0120D510 = (u8)(D_0120D538 < 0.0f); break; case -1: D_0120D510 = (u8)(D_0120D538 > 0.0f ? 2 : 3); break; } }
switch (D_0120D518) { case 0: D_0120D580 += sx; if (D_0120D580 < 0.0f) { D_0120D580 = -D_0120D580; D_0120D568 = 0.5f; D_0120D518 = 2; } break; case 1: D_0120D580 += sx; if (D_0120D580 < 0.0f) { D_0120D580 = -D_0120D580; D_0120D568 = 1.0f; D_0120D518 = 3; } break; case 2: D_0120D580 -= sx; if (D_0120D580 < 0.0f) { D_0120D580 = -D_0120D580; D_0120D568 = 0.0f; D_0120D518 = 0; } break; case 3: D_0120D580 -= sx; if (D_0120D580 < 0.0f) { D_0120D580 = -D_0120D580; D_0120D568 = 1.5f; D_0120D518 = 1; } break; }
switch (D_0120D510) { case 0: D_0120D570 += sy; if (D_0120D570 < 0.0f) { D_0120D570 = -D_0120D570; D_0120D558 = 0.5f; D_0120D510 = 2; } break; case 1: D_0120D570 += sy; if (D_0120D570 < 0.0f) { D_0120D570 = -D_0120D570; D_0120D558 = 1.0f; D_0120D510 = 3; } break; case 2: D_0120D570 -= sy; if (D_0120D570 < 0.0f) { D_0120D570 = -D_0120D570; D_0120D558 = 0.0f; D_0120D510 = 0; } break; case 3: D_0120D570 -= sy; if (D_0120D570 < 0.0f) { D_0120D570 = -D_0120D570; D_0120D558 = 1.5f; D_0120D510 = 1; } break; }
}
