/* sh2ScfInit (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

s32 ps2ScfInit();
s8 ps2ScfGetLanguage();
s8 ps2ScfGetAspect();
s8 ps2ScfGetSpdif();
s16 ps2ScfGetTimeZone();
s8 ps2ScfGetDateNotation();
s8 ps2ScfGetSummerTime();
s8 ps2ScfGetTimeNotation();
extern s16 D_003997C0;
extern s8 D_003997C2;
extern s8 D_003997C3;
extern s8 D_003997C4;
extern s8 D_003997C5;
extern s8 D_003997C6;
extern s8 D_003997C7;

void sh2ScfInit(void) {
    ps2ScfInit();
    D_003997C0 = ps2ScfGetTimeZone();
    D_003997C2 = ps2ScfGetAspect();
    D_003997C3 = ps2ScfGetDateNotation();
    D_003997C4 = ps2ScfGetLanguage();
    D_003997C5 = ps2ScfGetSpdif();
    D_003997C6 = ps2ScfGetSummerTime();
    D_003997C7 = ps2ScfGetTimeNotation();
}
