/* CFLAGS: -O2,p */
/* fogSetWall (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

extern char D_005A4590[];
extern short D_005BA3E6;
s32 shCreateNormal();
s32 shSetMiniMaxN();
typedef struct { s8 p0[0x10]; s8 v0[0x10]; f32 min_0; s8 p24[0x4]; f32 min_2; s32 min_3; f32 max_0; s8 p34[0x4]; f32 max_2; s32 max_3; } S1;
void fogSetWall(s8 *arg0) {
    VuVec sp30;
    s16 temp_v1;
    s32 var_v1;
    S1 *temp_s1;

    temp_v1 = D_005BA3E6;
    D_005BA3E6 = temp_v1 + 1;
    temp_s1 = (void *)((signed char *)(D_005A4590 + (temp_v1 << 6) + 0x10E80));
    shSetMiniMaxN((s8 *)&temp_s1->min_0, (s8 *)&temp_s1->max_0, arg0, 4);
    temp_s1->min_0 -= 10.0f;
    temp_s1->min_2 -= 10.0f;
    temp_s1->max_0 += 10.0f;
    temp_s1->max_2 += 10.0f;
    temp_s1->max_3 = 0;
    temp_s1->min_3 = 0;
    vuZero(sp30);
    for (var_v1 = 0; var_v1 < 4; var_v1 += 1) {
        vuAdd(sp30, sp30, (s8 *)(arg0 + (var_v1 * 0x10)));
    }
    vuScale((s8 *)temp_s1->v0, sp30, 0.25f);
    shCreateNormal(temp_s1, arg0, arg0 + 0x10, arg0 + 0x20);
}
