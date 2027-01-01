/* sh2gfw_srInit_ModelDrawWork (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
#include "types.h"

void sh2gfw_srInit_ModelDrawWork();
extern int MDL_iniflg;
extern char D_0064FE30[];
s32 func_00298670();

void sh2gfw_srInit_ModelDrawWork(void) {
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < 0x20) {
        func_00298670(D_0064FE30 + (var_s0 * 0x94), 0, 0x94);
        var_s0 += 1;
    }
    func_00298670(&MDL_iniflg, 0, 0x308);
}
