/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

s32 FcRead();
extern s32 D_0064FA64;
extern s32 D_0064FA68[];
extern s32 D_0064FAE8[];
extern s32 D_0064FB68[];
extern s32 D_0064FBE8[];
extern s32 D_0064FC68[];
extern s32 D_0064FCE8[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ s32 x08;
    s8 p0C[0x8];
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
} Unk182560;
void sh2gfw_LOAD_CharaModelData(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 var_s0;
    s8 *temp_s1;
    Unk182560 *temp_s2;

    var_s0 = 0;
    while (var_s0 < D_0064FA64) {
        temp_s3 = var_s0 * 4;
        temp_s1 = (signed char *)(D_0064FAE8[var_s0]);
        temp_s2 = (Unk182560 *)((signed char *)(D_0064FA68[var_s0]));
        temp_a0 = ((s32 *)temp_s1)[0];
        if (temp_a0 != 0) {
            D_0064FB68[var_s0] = FcRead(temp_a0, temp_s2->x08);
        } else {
            D_0064FB68[var_s0] = -1;
        }
        temp_a0_2 = ((s32 *)temp_s1)[1];
        if (temp_a0_2 != 0) {
            D_0064FBE8[var_s0] = FcRead(temp_a0_2, temp_s2->x14);
        } else {
            D_0064FBE8[var_s0] = -1;
        }
        temp_a0_3 = ((s32 *)temp_s1)[2];
        if (temp_a0_3 != 0) {
            D_0064FC68[var_s0] = FcRead(temp_a0_3, temp_s2->x18);
        } else {
            D_0064FC68[var_s0] = -1;
        }
        temp_a0_4 = ((s32 *)temp_s1)[3];
        if (temp_a0_4 != 0) {
            D_0064FCE8[var_s0] = FcRead(temp_a0_4, temp_s2->x1C);
        } else {
            D_0064FCE8[var_s0] = -1;
        }
        var_s0 += 1;
    }
}
