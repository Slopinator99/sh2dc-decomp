/* CFLAGS: -O2,p */
/* EFCTSetDischargeCartridgeEddie (src/Effect/ef_cartridge.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
f32 shRandF(void);
f32 vwVectorToAngle(f32 *, f32 *);
void vwRotMatrixYXZ(void *, void *);
f32 shGetFPS(void);
s32 func_002C1C60(f32);
s8 *shTSKSetTask(s32 *, s32);
extern s32 EFCTCartridgeDischarge;
typedef struct { s8 p0[0xC]; s32 xC; s32 x10; s8 p14[0x2C]; s8 x40[0x4]; f32 x44; s8 p48[0x8]; s8 x50[0x10]; s8 x60[0x10]; f32 x70; s32 x74; f32 x78; s32 x7C; s32 x80; s32 x84; s32 x88; s32 x8C; } S1;
void EFCTSetDischargeCartridgeEddie(s8 *arg0) {
    VuVec sp40;
    float sp50[16] __attribute__((aligned(16)));
    VuVec sp90;
    VuVec spA0;
    S1 *temp_v0;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < 6; var_s1 += 1) {
        temp_v0 = (void *)(shTSKSetTask(&EFCTCartridgeDischarge, 4));
        if (temp_v0 != NULL) {
            temp_v0->x10 = 9;
            temp_v0->xC = 0;
            vuCopy((s8 *)temp_v0->x40, arg0);
            temp_v0->x44 = temp_v0->x44 + ((500.0f * (shRandF() - 0.5f)) / 5.0f);
            vwVectorToAngle(sp40, sp90);
            vuCopy((s8 *)temp_v0->x60, sp40);
            temp_v0->x70 = -9.075712f + shRandF();
            temp_v0->x74 = 0;
            temp_v0->x78 = 7.330383f + shRandF();
            temp_v0->x7C = 0x3F800000;
            spA0[0] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            spA0[1] = 0.0f;
            spA0[2] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            spA0[3] = 1.0f;
            vuUnitMatrix(sp50);
            vwRotMatrixYXZ(sp40, sp50);
            vuApplyMatrix((s8 *)temp_v0->x50, sp50, spA0);
            temp_v0->x84 = func_002C1C60(2.0f * shGetFPS());
            temp_v0->x88 = 1;
            temp_v0->x80 = 1;
            temp_v0->x8C = 0;
        }
    }
}
