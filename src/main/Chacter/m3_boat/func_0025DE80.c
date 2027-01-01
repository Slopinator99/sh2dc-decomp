#pragma opt_common_subs on
#include "types.h"

s32 mizTestLakeWaveInit();
extern s16 D_0120D500;
extern s16 D_0120D508;
extern s32 D_0120D510;
extern s32 D_0120D518;
extern s32 D_0120D520;
extern s32 D_0120D528;
extern s32 D_0120D530;
extern s32 D_0120D538;
extern s32 D_0120D540;
extern s32 D_0120D548;
extern s32 D_0120D550;
extern s32 D_0120D558;
extern s32 D_0120D568;
extern s32 D_0120D570;
extern s32 D_0120D580;
extern s32 D_0120D588;
extern s32 D_0120D590;
extern s16 D_0120D5B8;
extern s16 D_0120D5C0;
extern s32 D_0120D5C8;
extern s32 D_0120D5D0;
extern s32 D_0120D5D8;
extern s32 D_0120D5E0;
extern s32 D_0120D600;
extern s32 D_0120D650;
extern s8 D_0120D724;
extern s8 D_0120D725;
extern s8 D_0120D726;

s32 HumanBOTInit(s32 arg0) {
    s32 var_a0;
    s32 var_v1;
    s32 var_v1_2;

    var_a0 = arg0;
    D_0120D5C0 = 0;
    D_0120D5B8 = 0;
    D_0120D5E0 = 0;
    D_0120D5D8 = 0;
    D_0120D5D0 = 0;
    D_0120D5C8 = 0;
    var_v1 = 0;
    while (var_v1 < 2) {
        var_a0 = var_v1 * 4;
        *((s32 *)((s8 *)&D_0120D590 + var_a0)) = 0;
        *((s32 *)((s8 *)&D_0120D588 + var_a0)) = 0;
        var_v1 += 1;
    }
    D_0120D580 = 0;
    D_0120D570 = 0;
    D_0120D568 = 0;
    D_0120D558 = 0;
    D_0120D550 = 0;
    D_0120D548 = 0;
    D_0120D540 = 0;
    D_0120D538 = 0;
    D_0120D530 = 0;
    D_0120D528 = 0;
    D_0120D520 = 0;
    D_0120D518 = 0;
    D_0120D510 = 0;
    D_0120D508 = 0;
    D_0120D500 = 0;
    var_v1_2 = 0;
    while (var_v1_2 < 0x14) {
        var_a0 = var_v1_2 * 4;
        *((s32 *)((s8 *)&D_0120D650 + var_a0)) = 0;
        *((s32 *)((s8 *)&D_0120D600 + var_a0)) = 0;
        var_v1_2 += 1;
    }
    mizTestLakeWaveInit(var_a0);
    D_0120D724 = 0;
    D_0120D725 = 0;
    D_0120D726 = 0;
    return 0;
}
