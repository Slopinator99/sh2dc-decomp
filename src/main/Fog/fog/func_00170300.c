/* CFLAGS: -O2,p */
/* fogMoveObj (src/Fog/fog.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 fogGetObj(s32);
void fogMoveObj(s32 arg0, s8 *arg1) {
    s32 temp_v0;
    f32 w;

    temp_v0 = fogGetObj(arg0);
    if (temp_v0 != 0) {
        w = *(f32 *)((s8 *)temp_v0 + 0x1C);
        vuSubXYZ((void *)(temp_v0 + 0x10), (void *)arg1, (void *)temp_v0);
        *(f32 *)((s8 *)temp_v0 + 0x1C) = w;
        vuCopyXYZ((void *)temp_v0, (void *)arg1);
    }
}
