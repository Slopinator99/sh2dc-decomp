/* PlayerCheckKeyInputDash: the original name, found by its place between known functions and by its code */
#include "types.h"

extern s8 D_003FFAB8;
extern s8 D_003FFAB9;
extern s8 D_003FFAD8;
extern s8 D_003FFAD9;

s32 PlayerCheckKeyInputDash(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;

    switch (arg0) {
    case 2:
        var_v0 = D_003FFAB9 > 0;
        if (var_v0 != 0) {
            var_v0 = D_003FFAD9 <= 0;
        }
        return var_v0;
    case 4:
        var_v0_2 = D_003FFAB8 < 0;
        if (var_v0_2 != 0) {
            var_v0_2 = D_003FFAD8 >= 0;
        }
        return var_v0_2;
    case 6:
        var_v0_3 = D_003FFAB8 > 0;
        if (var_v0_3 != 0) {
            var_v0_3 = D_003FFAD8 <= 0;
        }
        return var_v0_3;
    case 8:
        var_v0_4 = D_003FFAB9 < 0;
        if (var_v0_4 != 0) {
            var_v0_4 = D_003FFAD9 >= 0;
        }
        return var_v0_4;
    default:
        return 0;
    }
}
