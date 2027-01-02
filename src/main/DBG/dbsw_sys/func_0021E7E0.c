#include "types.h"

s32 dbFontPrintStub();
s32 sh2ScfGetDefaultLanguage();

void printR_lang(void) {
    s32 saved_reg_s0;
    s32 *var_s0;
    u32 temp_a0;

    var_s0 = (int *)(saved_reg_s0);
    temp_a0 = sh2ScfGetDefaultLanguage() & 0xFF;
    switch (temp_a0) {
    case 0:
        var_s0 = (s32 *)"JPN";
        break;
    case 1:
        var_s0 = (s32 *)"ENG";
        break;
    case 2:
        var_s0 = (s32 *)"FRN";
        break;
    case 3:
        var_s0 = (s32 *)"GER";
        break;
    case 4:
        var_s0 = (s32 *)"ITA";
        break;
    case 5:
        var_s0 = (s32 *)"SPN";
        break;
    }
    dbFontPrintStub((s32 *)"lang:%s\n", var_s0);
}
