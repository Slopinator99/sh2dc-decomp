/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

s32 FcRead();
extern s32 D_0064FA64;
extern s32 D_0064FA68[];
extern s32 D_0064FAE8[];
extern s32 D_0064FB68[];
extern s32 D_0064FBE8[];
extern s32 D_0064FC68[];
extern s32 D_0064FCE8[];

/* What the code shows of this data; names of the fields are ours. */
void sh2gfw_LOAD_CharaModelData(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 var_s0;
    s8 *temp_s1;
    sh2gfw_Model_Header *temp_s2;

    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s1 = (signed char *)(D_0064FAE8[var_s0]);
        temp_s2 = (sh2gfw_Model_Header *)((signed char *)(D_0064FA68[var_s0]));
        temp_a0 = ((s32 *)temp_s1)[0];
        if (temp_a0 != 0) {
            D_0064FB68[var_s0] = FcRead(temp_a0, temp_s2->texnum);
        } else {
            D_0064FB68[var_s0] = -1;
        }
        temp_a0_2 = ((s32 *)temp_s1)[1];
        if (temp_a0_2 != 0) {
            D_0064FBE8[var_s0] = FcRead(temp_a0_2, temp_s2->toModel_offset);
        } else {
            D_0064FBE8[var_s0] = -1;
        }
        temp_a0_3 = ((s32 *)temp_s1)[2];
        if (temp_a0_3 != 0) {
            D_0064FC68[var_s0] = FcRead(temp_a0_3, temp_s2->toKg1_offset);
        } else {
            D_0064FC68[var_s0] = -1;
        }
        temp_a0_4 = ((s32 *)temp_s1)[3];
        if (temp_a0_4 != 0) {
            D_0064FCE8[var_s0] = FcRead(temp_a0_4, temp_s2->padi);
        } else {
            D_0064FCE8[var_s0] = -1;
        }
        var_s0 += 1;
    }
}
