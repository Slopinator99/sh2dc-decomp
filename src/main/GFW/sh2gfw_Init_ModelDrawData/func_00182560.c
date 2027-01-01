/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0025D940();
extern s32 D_0064FA64;
extern s32 D_0064FA68[];
extern s32 D_0064FAE8[];
extern s32 D_0064FB68[];
extern s32 D_0064FBE8[];
extern s32 D_0064FC68[];
extern s32 D_0064FCE8[];

void func_00182560(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 var_s0;
    s8 *temp_s1;
    s8 *temp_s2;

    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s1 = (signed char *)(D_0064FAE8[var_s0]);
        temp_s2 = (signed char *)(D_0064FA68[var_s0]);
        temp_a0 = M2C_FIELD(temp_s1, s32 *, 0);
        if (temp_a0 != 0) {
            D_0064FB68[var_s0] = func_0025D940(temp_a0, M2C_FIELD(temp_s2, s32 *, 8));
        } else {
            D_0064FB68[var_s0] = -1;
        }
        temp_a0_2 = M2C_FIELD(temp_s1, s32 *, 4);
        if (temp_a0_2 != 0) {
            D_0064FBE8[var_s0] = func_0025D940(temp_a0_2, M2C_FIELD(temp_s2, s32 *, 0x14));
        } else {
            D_0064FBE8[var_s0] = -1;
        }
        temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 8);
        if (temp_a0_3 != 0) {
            D_0064FC68[var_s0] = func_0025D940(temp_a0_3, M2C_FIELD(temp_s2, s32 *, 0x18));
        } else {
            D_0064FC68[var_s0] = -1;
        }
        temp_a0_4 = M2C_FIELD(temp_s1, s32 *, 0xC);
        if (temp_a0_4 != 0) {
            D_0064FCE8[var_s0] = func_0025D940(temp_a0_4, M2C_FIELD(temp_s2, s32 *, 0x1C));
        } else {
            D_0064FCE8[var_s0] = -1;
        }
        var_s0 += 1;
    }
}
