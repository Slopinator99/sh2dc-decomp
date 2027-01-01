#include "types.h"

s32 shGetJamesLightPosOriginal();
s32 func_0017BB80();
s32 func_0017BBB0();
s32 func_0017BBE0();
s32 shGetJamesLightPosOriginal_Reverse();
s32 func_002BDE38();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ f32 x00;
    s8 p04[0x10];
    /* 0x14 */ f32 x14;
    /* 0x18 */ f32 x18;
    s8 p1C[0x8];
    /* 0x24 */ f32 x24;
    /* 0x28 */ f32 x28;
} Unk18E200;
void func_0018E200(s32 arg0, s8 *arg1, s32 arg2) {
    f32 var_f0;

    if (func_0017BB80() != 0) {
        if (arg2 != 0) {
            shGetJamesLightPosOriginal_Reverse(arg1 + 0x20, arg1 + 0x10);
        } else {
            shGetJamesLightPosOriginal(arg1 + 0x20, arg1 + 0x10);
        }
    } else {
        func_002BDE38(arg1 + 0x20, func_0017BBB0());
        func_002BDE38(arg1 + 0x10, func_0017BBE0());
        ((Unk18E200 *)arg1)->x24 = ((Unk18E200 *)arg1)->x24 + ((50.0f * ((Unk18E200 *)arg1)->x14) - 3.0f);
        ((Unk18E200 *)arg1)->x28 = ((Unk18E200 *)arg1)->x28 + ((50.0f * ((Unk18E200 *)arg1)->x18) - 20.0f);
    }
    if (arg2 != 0) {
        var_f0 = 0.6f;
    } else {
        var_f0 = 1.0f;
    }
    ((Unk18E200 *)arg1)->x00 = var_f0;
}
