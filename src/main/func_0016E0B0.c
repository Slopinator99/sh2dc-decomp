/* CFLAGS: -O2,p */
/* enTY3UpdateSway: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 shAngleRegulate(f32);
f32 shSway1f(f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 rot_y; s8 p38[0x28]; s8 x60[0x10]; } S1;
typedef struct { s8 p0[0x8]; s8 last_atk; s8 p9[0x17]; S1 *scp; s8 p24[0x9C]; s8 xC0[0x10]; f32 xD0; f32 xD4; f32 xD8; f32 xDC; s8 pE0[0x8]; f32 xE8; } Arg0;
void enTY3UpdateSway(Arg0 *arg0) {
    VuVec sp20;
    s32 temp_v1;

    temp_v1 = arg0->last_atk;
    if ((temp_v1 == 8) || (temp_v1 == 9)) {
        enSetTimer(arg0, 0x3C);
    } else if (enReduceTimer(arg0) <= 0) {
        {
            f32 k0 = -5.0f;
            arg0->xD8 = 0.95f * ((arg0->xD8 + shSway1f(k0, 1.0f)) - (0.05f * arg0->xD0));
        }
        arg0->xDC = 0.95f * ((arg0->xDC + shSway1f(-5.0f, 1.0f)) - (0.05f * arg0->xD4));
        arg0->xD0 += arg0->xD8;
        arg0->xD4 += arg0->xD4;
        arg0->xE8 = 0.9f * (arg0->xE8 + shSway1f(-0.017453292f, 0.1f));
        arg0->scp->rot_y = shAngleRegulate(arg0->scp->rot_y + arg0->xE8);
    }
    vuZero(sp20);
    sp20[0] = arg0->xD0;
    sp20[2] = arg0->xD4;
    vuApplyMatrix(sp20, (s8 *)arg0->scp->x60, sp20);
    vuAddXYZ((s8 *)arg0->scp->x20, (s8 *)arg0->xC0, sp20);
}
