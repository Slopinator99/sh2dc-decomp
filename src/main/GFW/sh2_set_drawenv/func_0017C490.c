/* sh2gfw_Set_DepthFog (src/GFW/sh2_set_drawenv.c, beta debug symbols, exact) */
#include "types.h"

#pragma usefloatacc on
extern f32 D_00E8258C;
extern f32 D_00E82588;
extern f32 D_00E82580;
extern f32 D_00E82584;
extern f32 D_00E825A0;
extern f32 light_flare_work;

void sh2gfw_Set_DepthFog(f32 n, f32 f, f32 a, f32 b) {
    f32 s;

    D_00E8258C = n * f * (b - a) / (n - f);
    D_00E82588 = (n * a - f * b) / (n - f);
    D_00E82580 = s = (b - a) / (f - n);
    D_00E82584 = b - f * s;
    D_00E825A0 = 1.0f;
    light_flare_work = 0.3f;
}
