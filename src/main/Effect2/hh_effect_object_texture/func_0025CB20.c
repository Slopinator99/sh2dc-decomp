#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 d1tscFinishToUseSlot();
extern s32 D_0120CC10;
extern s32 D_0120CC40[];
extern s32 D_0120D410;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    s8 p04[0x8];
    /* 0x0C */ s8 *x0C;
    s8 p10[0xC];
    /* 0x1C */ s32 x1C;
} Unk25CB20;
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk25CB20_2;
void Object_Texture_Finish(void) {
    u32 var_s0;
    s32 temp_s1;
    Unk25CB20 *temp_a0;

    temp_s1 = D_0120D410;
    var_s0 = 0;
    while (var_s0 < V2001(0x19, 0x18)) {
        temp_a0 = (Unk25CB20 *)((signed char *)(&D_0120CC40[(var_s0) * 20]));
        if ((temp_a0->x00 != 0) && (((Unk25CB20_2 *)temp_a0->x0C)->x0C == temp_s1)) {
            d1tscFinishToUseSlot(temp_a0->x1C);
            D_0120CC10 += 1;
        }
        var_s0 += 1;
    }
    D_0120D410 = temp_s1 + 1;
}
