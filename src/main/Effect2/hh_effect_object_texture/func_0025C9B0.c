#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 sh2gfw_Thr_d2TextureSend();
extern s32 D_0120CC00;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x8];
    /* 0x0C */ s8 *x0C;
    s8 p10[0x30];
    /* 0x40 */ s32 x40;
} Unk25C9B0;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk25C9B0_2;
void Object_Texture_Send(void) {
    u32 var_s0;
    s32 temp_s1;
    Unk25C9B0 *temp_a0;
    s8 *temp_v0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (Unk25C9B0 *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->x00 != 0) && (((Unk25C9B0_2 *)temp_a0->x0C)->x0C == temp_s1)) {
            temp_v0 = (s8 *)temp_a0 + 0x10;
            sh2gfw_Thr_d2TextureSend(temp_a0->x40, 0, temp_v0 + 8, temp_v0 + 0xC);
            D_0120CC00 += 1;
        }
        var_s0 += 1;
    }
}
