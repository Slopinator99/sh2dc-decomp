/* CFLAGS: -O2,p */
/* EFCTTinyThreeDWorkFlame (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef unsigned int u32; typedef float f32;
f32 shMulMatrix(void *, void *, void *);
s32 HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(void *, f32 *, f32 *, f32 *, f32 *);
void func_002BDCD0(void *, void *);
f32 func_002BDE48(void *, void *);
extern f32 D_00E829E0[4][4];
extern s32 D_00E82A20;
extern s32 D_010F6CD0;
typedef struct { f32 x0[8]; f32 x20[10]; f32 x48; f32 x4C; s16 x50; s8 p52[0xE]; } Vtx;
typedef struct { s8 p0[0x54]; Vtx *x54; } Arg1;
void EFCTTinyThreeDWorkFlame(u32 arg0, Arg1 *arg1) {
    float sp60[16] __attribute__((aligned(16)));
    float spA0[16] __attribute__((aligned(16)));
    float spE0[16] __attribute__((aligned(16)));
    float sp120[16] __attribute__((aligned(16)));
    float sp160[16] __attribute__((aligned(16)));
    float sp1A0[16] __attribute__((aligned(16)));
    float sp1E0[19] __attribute__((aligned(16)));
    f32 sp22C;
    u32 var_s0;
    s32 var_s1;
    s16 var_s2;

    func_002BDE48(spE0, (s8 *)(&D_010F6CD0));
    spE0[14] = 0.0f;
    spE0[13] = 0.0f;
    spE0[12] = 0.0f;
    spE0[15] = 1.0f;
    spE0[4] = 0.0f;
    spE0[1] = 0.0f;
    spE0[5] = 1.0f;
    spE0[9] = 0.0f;
    spE0[6] = 0.0f;
    func_002BDCD0(sp60, spE0);
    vuTransMatrix(sp60, sp60, (s8 *)arg1 + 0x40);
    vuTransMatrix(sp60, sp60, (s8 *)arg1 + 0x20);
    func_002BDE48(sp120, (s8 *)(&D_00E82A20));
    shMulMatrix(spA0, sp120, sp60);
    func_002BDE48(sp1A0, D_00E829E0);
    shMulMatrix(sp1E0, (s8 *)(&D_010F6CD0), sp60);
    shMulMatrix(sp160, sp1A0, sp1E0);
    for (var_s0 = 0; var_s0 < arg0; var_s0 += 1) {
        var_s2 = 1;
        for (var_s1 = 0; var_s1 < 4; var_s1 += 1) {
            if (HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(arg1->x54[(var_s0 * 4) + var_s1].x20, (f32 *)(&sp22C), spA0, sp160, arg1->x54[(var_s0 * 4) + var_s1].x0) != 0) {
                var_s2 = 0;
            }
            arg1->x54[(var_s0 * 4) + var_s1].x48 = sp22C;
        }
        for (var_s1 = 0; var_s1 < 4; var_s1 += 1) {
            arg1->x54[(var_s0 * 4) + var_s1].x50 = var_s2;
        }
    }
}
