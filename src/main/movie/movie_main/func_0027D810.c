/* MoviePlayOPMovie (src/movie/movie_main.c, beta debug symbols, gap) */
#include "types.h"

s32 func_0027D630();
s32 func_0027D790();
s32 func_0027DBC0();
s32 func_00280AA0();
s32 func_00280B30();
s32 func_00280B50();
s32 func_00280CC0();
s32 func_002819A0();
s32 func_002819C0();
s32 func_002819F0();
s32 func_002890C0();
extern s32 D_003D2B78;
extern s32 D_003D2B80;
extern s32 D_01101B88;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern s32 D_01221E70;
extern s32 D_01221E78;
extern u8 D_012361E5;

s32 func_0027D810(void) {
    s32 var_s0;

    var_s0 = 1;
    switch (D_01101B88) {
    case 0:
        func_002890C0(0);
        if (D_012361E5 != 0) {
            func_0027D630(&D_003D2B80);
        } else {
            func_0027D630(&D_003D2B78);
        }
        D_01101B88 += 1;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        if (func_0027D790() != 0) {
            D_01101B88 += 1;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        if (D_01221E70 != 0) {
            var_s0 = 0;
        } else {
            func_00280AA0();
            func_002819C0(1);
            func_00280B50(2, 0, 0);
            func_0027DBC0(0, 0, 0);
            do {
                func_002819F0();
                func_00280B50(2, 0, 0);
            } while (func_00280CC0() != 0);
            if (func_002819A0() == 1) {
                var_s0 = -1;
            } else {
                var_s0 = 0;
            }
            func_00280B30();
        }
        break;
    }
    D_01221E78 = var_s0;
    return var_s0;
}
