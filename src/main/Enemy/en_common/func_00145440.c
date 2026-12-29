/* CFLAGS: -O2,p */
/* enSetHitBack (src/Enemy/en_common.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef struct { s8 p0[0x20]; s8 *x20; s8 p24[0x34]; f32 x58; f32 x5C; f32 x60; } Arg0;
typedef struct { s8 p0[0x100]; s32 x100; s8 p104[0xC]; s8 x110[0x10]; } S2;
typedef struct { s8 p0[0x10]; s8 x10[0x1C]; f32 x2C; } S3;
void enSetHitBack(Arg0 *arg0) {
    VuVec sp0;
    S3 *temp_a2;
    S2 *temp_v1;

    temp_v1 = (void *)(arg0->x20);
    temp_a2 = (void *)temp_v1->x110;
#ifndef VERSION_2001
    if (temp_v1->x100 == 6) {
        arg0->x60 = 0.0f;
        temp_a2->x2C = 0.0f;
        return;
    }
#endif
    vuNormalize(sp0, (s8 *)temp_a2->x10);
    arg0->x58 = sp0[0];
    arg0->x5C = sp0[2];
    arg0->x60 = 2.0f * temp_a2->x2C;
    temp_a2->x2C = 0.0f;
}
