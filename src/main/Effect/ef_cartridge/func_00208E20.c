/* CFLAGS: -O2,p */
/* EFCTSetDischargeCartridgeEddie (src/Effect/ef_cartridge.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

#define NULL ((void *)0)
f32 shRandF(void);
f32 vwVectorToAngle(f32 *, f32 *);
void vwRotMatrixYXZ(void *, void *);
f32 shGetFPS(void);
s32 fptosi(f32);
s8 *shTSKSetTask(s32 *, s32);
extern s32 EFCTCartridgeDischarge;
typedef struct { s8 p0[0xC]; s32 exe_mode; s32 exe_atr; s8 p14[0x2C]; s8 data_pos[0x4]; f32 data_pos_1; s8 p48[0x8]; s8 data_mvec[0x10]; s8 data_rot[0x10]; f32 data_vrot_0; s32 data_vrot_1; f32 data_vrot_2; s32 data_vrot_3; s32 data_kind; s32 data_life; s32 data_move; s32 data_reflect; } S1;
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
            temp_v0->exe_atr = 9;
            temp_v0->exe_mode = 0;
            vuCopy((s8 *)temp_v0->data_pos, arg0);
            temp_v0->data_pos_1 = temp_v0->data_pos_1 + ((500.0f * (shRandF() - 0.5f)) / 5.0f);
            vwVectorToAngle(sp40, sp90);
            vuCopy((s8 *)temp_v0->data_rot, sp40);
            temp_v0->data_vrot_0 = -9.075712f + shRandF();
            temp_v0->data_vrot_1 = 0;
            temp_v0->data_vrot_2 = 7.330383f + shRandF();
            temp_v0->data_vrot_3 = 0x3F800000;
            spA0[0] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            spA0[1] = 0.0f;
            spA0[2] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            spA0[3] = 1.0f;
            vuUnitMatrix(sp50);
            vwRotMatrixYXZ(sp40, sp50);
            vuApplyMatrix((s8 *)temp_v0->data_mvec, sp50, spA0);
            temp_v0->data_life = fptosi(2.0f * shGetFPS());
            temp_v0->data_move = 1;
            temp_v0->data_kind = 1;
            temp_v0->data_reflect = 0;
        }
    }
}
