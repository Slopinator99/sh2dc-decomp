/* CC: ee-gcc -O2 -G0 */
/* mpegDualPrimeVectors: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"

#define MPEG_CTX MpegCtx
#define MPEG_HANDLE sceMpeg *
#include "mpeg_2001.h"
#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(MPEG_H); n = 0; } }
void mpegDualPrimeVectors(MPEG_P_ s32 dv[2][2], s32 *dm, s32 x, s32 y) { if (MPG(picture_structure) == 3) { if (MPG(top_field_first)) { dv[0][0] = (x > 0 ? (x + 1) >> 1 : x >> 1) + dm[0]; dv[0][1] = (y > 0 ? (y + 1) >> 1 : y >> 1) + dm[1] - 1; dv[1][0] = ((x * 3 + (x > 0)) >> 1) + dm[0]; dv[1][1] = ((y * 3 + (y > 0)) >> 1) + dm[1] + 1; } else { dv[0][0] = ((x * 3 + (x > 0)) >> 1) + dm[0]; dv[0][1] = ((y * 3 + (y > 0)) >> 1) + dm[1] - 1; dv[1][0] = (x > 0 ? (x + 1) >> 1 : x >> 1) + dm[0]; dv[1][1] = (y > 0 ? (y + 1) >> 1 : y >> 1) + dm[1] + 1; } } else { dv[0][0] = (x > 0 ? (x + 1) >> 1 : x >> 1) + dm[0]; dv[0][1] = (y > 0 ? (y + 1) >> 1 : y >> 1) + dm[1]; if (MPG(picture_structure) == 1) dv[0][1]--; else dv[0][1]++; } }
