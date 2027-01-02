/* CFLAGS: -O2,p */
/* EFCTTinyThreeDWorkFlame (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

f32 shMulMatrix(void *, void *, void *);
s32 HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(void *, f32 *, f32 *, f32 *, f32 *);
void sceVu0InversMatrix(void *, void *);
f32 sceVu0CopyMatrix(void *, void *);
extern f32 D_00E829E0[4][4];
extern s32 D_00E82A20;
extern s32 D_010F6CD0;
typedef struct { f32 x0[8]; f32 x20[10]; f32 stq_2; f32 stq_3; s16 is_valid; s8 p52[0xE]; } Vtx;
typedef struct { s8 p0[0x54]; Vtx *pVertex; } Arg1;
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

    sceVu0CopyMatrix(spE0, (s8 *)(&D_010F6CD0));
    spE0[14] = 0.0f;
    spE0[13] = 0.0f;
    spE0[12] = 0.0f;
    spE0[15] = 1.0f;
    spE0[4] = 0.0f;
    spE0[1] = 0.0f;
    spE0[5] = 1.0f;
    spE0[9] = 0.0f;
    spE0[6] = 0.0f;
    sceVu0InversMatrix(sp60, spE0);
    vuTransMatrix(sp60, sp60, (s8 *)arg1 + 0x40);
    vuTransMatrix(sp60, sp60, (s8 *)arg1 + 0x20);
    sceVu0CopyMatrix(sp120, (s8 *)(&D_00E82A20));
    shMulMatrix(spA0, sp120, sp60);
    sceVu0CopyMatrix(sp1A0, D_00E829E0);
    shMulMatrix(sp1E0, (s8 *)(&D_010F6CD0), sp60);
    shMulMatrix(sp160, sp1A0, sp1E0);
    for (var_s0 = 0; var_s0 < arg0; var_s0 += 1) {
        var_s2 = 1;
        for (var_s1 = 0; var_s1 < 4; var_s1 += 1) {
            if (HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(arg1->pVertex[(var_s0 * 4) + var_s1].x20, (f32 *)(&sp22C), spA0, sp160, arg1->pVertex[(var_s0 * 4) + var_s1].x0) != 0) {
                var_s2 = 0;
            }
            arg1->pVertex[(var_s0 * 4) + var_s1].stq_2 = sp22C;
        }
        for (var_s1 = 0; var_s1 < 4; var_s1 += 1) {
            arg1->pVertex[(var_s0 * 4) + var_s1].is_valid = var_s2;
        }
    }
}
