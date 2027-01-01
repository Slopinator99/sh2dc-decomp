/* CFLAGS: -O1,p */
/* NON_MATCHING: masked score 20 (was 36); double math as C (soft-float calls match); shSway1f's constant arguments are loaded $f13 first */
#include "types.h"
#include "Effect/ef_broken_glass.h"

f32 shRandF();
f32 shSway1f(f32, f32);
s32 func_002C0968();
s32 func_002C0A28();
f32 func_002C11F8();
s32 func_002C1DF0();

void InitParticleParam(EfctBrokenGlassParticle *arg0) {
    f32 hi;
    f32 lo;

    hi = 180.0f;
    lo = -180.0f;
    arg0->rot[0] = 0.017453292f * shSway1f(lo, hi);
    hi = 180.0f;
    lo = -180.0f;
    arg0->rot[1] = 0.017453292f * shSway1f(lo, hi);
    hi = 180.0f;
    lo = -180.0f;
    arg0->rot[2] = 0.017453292f * shSway1f(lo, hi);
    *(s32 *)&arg0->rot[3] = 0;
    arg0->pos[0] = shSway1f(-150.0f, 150.0f);
    arg0->pos[1] = shSway1f(-150.0f, 150.0f);
    hi = 5.0f;
    lo = -5.0f;
    arg0->pos[2] = shSway1f(lo, hi);
    *(s32 *)&arg0->pos[3] = 0;
    hi = 440.0f;
    lo = -440.0f;
    arg0->spd[0] = shSway1f(lo, hi);
    arg0->spd[1] = -1.0f * (120.0f + (2880.0f * shRandF()));
    arg0->spd[2] = 45.0 + 500.0 * shRandF();
    *(s32 *)&arg0->trans[0] = 0;
    *(s32 *)&arg0->trans[1] = 0;
    *(s32 *)&arg0->trans[2] = 0;
    *(s32 *)&arg0->trans[3] = 0;
    *(s32 *)&arg0->top = 0;
    *(s32 *)&arg0->falling_param = 0;
    *(s32 *)&arg0->top_time = 0;
    arg0->status = 0;
}
