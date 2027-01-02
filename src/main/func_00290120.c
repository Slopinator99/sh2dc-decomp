/* nowLoadingStart: a name of ours, the original name is not known */


#include "types.h"
#include "version.h"
s32 verbose();
extern s32 D_01101BA4;
extern u32 D_011377C8;
#if defined(VERSION_JP) || defined(VERSION_SAIGO)
extern u32 D_011377B4;
#endif
extern u32 D_011377CC;
extern u32 D_011377EC;
extern s32 D_01F1CCA0;
extern s32 D_01F1CCB0;

void nowLoadingStart(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((((D_011377CC >> 0x18) & 1) && !((D_011377CC >> 0x19) & 1)) || ((D_011377EC >> 0x1C) & 1)) {
        var_s0 = 0x168;
    } else if (
#if defined(VERSION_JP) || defined(VERSION_SAIGO)
        ((D_011377B4 & 1) && !((D_011377B4 >> 1) & 1)) ||
#endif
        (((D_011377C8 >> 0x17) & 1) && !((D_011377C8 >> 0x16) & 1)) || ((D_01101BA4 >> 8) & 1)) {
        var_s0 = 0xF0;
    }
    if (var_s0 != 0) {
        if (D_01F1CCB0 == 0) {
            verbose(1, "now_loading.c:56> now loading\n");
        }
        D_01F1CCB0 += 1;
        if (D_01F1CCB0 == var_s0) {
            verbose(1, "now_loading.c:60> inhibit time over\n");
        } else if (var_s0 < D_01F1CCB0) {
            D_01F1CCB0 = var_s0;
        }
    } else {
        D_01F1CCB0 = 0;
    }
    if ((D_01F1CCB0 == 0) || (D_01F1CCB0 >= var_s0)) {
        D_01F1CCA0 = 1;
    }
}
