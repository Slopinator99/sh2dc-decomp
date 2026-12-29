/* CFLAGS: -O2,p */
/* PlayerDamageMotionNo (src/Chacter/m3_play.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
#define NULL ((void *)0)
f32 shAtan2(f32, f32);
extern int D_003FF780;
extern unsigned char D_003FFCB7;
extern u8 D_003FFCBB;
typedef struct { u16 x[30][2][2]; } Anim __attribute__((aligned(16)));
extern Anim pjames_stage_anim;
typedef struct { s8 p0[0x34]; f32 x34; s8 p38[0xF8]; u16 x130; } Arg0;
typedef struct { s8 p0[0x10]; s16 x10; s8 p12[0x22]; f32 x34; } S2;
u16 PlayerDamageMotionNo(Arg0 *arg0) {
    Anim sp40 = pjames_stage_anim;
    VuVec sp130;
    f32 var_f0;
    f32 var_f1;
    s32 temp_s0;
    s32 temp_s1;
    S2 *temp_a0;

    temp_s0 = arg0->x130 - V2001(0x2A, 0x24);
    temp_s1 = D_003FFCB7;
    temp_a0 = (void *)(*(s8 * *)((s8 *)D_003FF780 + 0x160));
    if ((temp_a0 != NULL) && (temp_a0->x10 == 0x204)) {
        var_f0 = temp_a0->x34;
    } else {
        vuNormalize(sp130, (s8 *)arg0 + 0x120);
        var_f0 = shAtan2(sp130[2], sp130[0]);
    }
    var_f1 = var_f0 - arg0->x34;
    var_f1 = (var_f1 > 3.1415927f) ? var_f1 - 6.2831855f : ((var_f1 < -3.1415927f) ? 6.2831855f + var_f1 : var_f1);
    if (!(var_f1 < -1.5707964f) && (var_f1 < 1.5707964f)) {
        D_003FFCBB = 1;
    } else {
        D_003FFCBB = 0;
    }
    (temp_s0 >= 0 && temp_s0 < 30) ? (void)0 : (void)0;
    return sp40.x[temp_s0][temp_s1][D_003FFCBB];
}
