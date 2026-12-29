/* CFLAGS: -O2,p */
/* enNIKCtrlMain (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
f32 enResetDamage(void *);
void enFlagSetDisplay(void *);
void func_00146110(void *);
void enMoveExec(void *);
f32 shAtan2(f32, f32);
f32 shRotVectorY(f32, void *, void *);
f32 vwGetViewPosition(void *);
f32 shGetDT(void);
typedef struct { s8 p0[0x30]; s8 x30[0x10]; } Nik;
extern Nik D_002D2FB0[];
typedef struct { s8 p0[0x20]; s8 x20[0x10]; f32 x30; f32 x34; f32 x38; s8 p3C[0xE4]; s8 x120[0x1C]; f32 x13C; } S1;
typedef struct { s8 p0[0x20]; S1 *x20; s8 p24[0x1C]; s8 x40[0x34]; f32 x74; f32 x78; s8 p7C[0x44]; s8 xC0[0x10]; s8 xD0[0x10]; } Arg0;
typedef struct { s8 p0[0x12]; s16 x12; s8 p14[0xC]; s8 x20[0x10]; } S3;
void enNIKCtrlMain(Arg0 *arg0) {
    VuVec sp20;
    f32 temp_f0;
    f32 temp_f0_2;

    if (enCheckDamage(arg0) != 0) {
        vuNormalize(sp20, (s8 *)arg0->x20->x120);
        vuScale(sp20, sp20, arg0->x20->x13C);
        sp20[1] = 0.0f;
        vuAdd((s8 *)arg0->xD0, (s8 *)arg0->xD0, sp20);
        enResetDamage(arg0);
    }
    vuScale(sp20, (s8 *)arg0->xC0, 2.0f * shGetDT());
    vuSub((s8 *)arg0->xD0, (s8 *)arg0->xD0, sp20);
    vuScale((s8 *)arg0->xD0, (s8 *)arg0->xD0, 1.0f - (3.0f * shGetDT()));
    vuAdd((s8 *)arg0->xC0, (s8 *)arg0->xC0, (s8 *)arg0->xD0);
    shRotVectorY(-arg0->x20->x34, sp20, (s8 *)arg0->xC0);
    temp_f0 = shAtan2(2000.0f, sp20[2]);
    arg0->x74 = temp_f0;
    arg0->x20->x30 = temp_f0;
    temp_f0_2 = shAtan2(2000.0f, -sp20[0]);
    arg0->x78 = temp_f0_2;
    arg0->x20->x38 = temp_f0_2;
    vuSub((s8 *)arg0->x40, D_002D2FB0[((S3 *)arg0->x20)->x12].x30, (s8 *)arg0->x20->x20);
    enMoveExec(arg0);
    vwGetViewPosition(sp20);
    if (vuDistXZ(sp20, (s8 *)arg0->x20->x20) < 300.0f) {
        func_00146110(arg0);
        return;
    }
    enFlagSetDisplay(arg0);
}
