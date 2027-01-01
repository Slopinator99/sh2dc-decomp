/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0019B0A0();
void func_001F0D00(s32, f32);
s32 func_00206880();
s32 func_00280AA0();
s32 func_00280B50();
s32 func_00280CC0();
s32 func_002819A0();
s32 func_002819C0();
s32 func_002819F0();
extern s32 D_003D2B40;
extern s32 D_0120E360;
extern s32 D_01221E70;
extern s32 D_01221E78;

s32 func_0027D6A0(void) {
    s32 var_s0;

    var_s0 = 0;
    if (D_01221E70 == 0) {
        func_001F0D00(5, 0.0f);
        func_00280AA0();
        func_002819C0(0);
        do {
            func_002819F0();
            func_00280B50(2, 0, 0);
            if ((s32)D_0120E360 != (s32)&D_003D2B40) {
                func_0019B0A0();
            }
        } while (func_00280CC0() != 0);
        if (func_002819A0() == 1) {
            var_s0 = -1;
        } else {
            var_s0 = 0;
            asm { nop }
        }
        D_01221E78 = var_s0;
    }
    func_00206880(2);
    return var_s0;
}
