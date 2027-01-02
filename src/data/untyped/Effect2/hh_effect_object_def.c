/* Data whose meaning is not known yet, near the data of src/Effect2/hh_effect_object_def.c. The types follow from the values only. */
#include "version.h"

void HH_Class_Fire_Phenomenon_00();
void HH_Class_Flame_00();
void HH_Class_Flame_01();
void HH_Class_Flame_02();
void HH_Class_Flame_03();
void HH_Class_Prefix_Flame_00();
void HH_Class_Prefix_Flame_01();
void HH_Class_Prefix_Flame_02();
void HH_Class_Prefix_Flame_03();
void HH_Class_Prefix_Smoke_00();
void HH_Class_Smoke_00();
void HH_Class_Suffix_Flame_00();
void HH_Class_Suffix_Flame_01();
void HH_Class_Suffix_Flame_02();
void HH_Class_Suffix_Flame_03();
void HH_Class_Suffix_Smoke_00();
void func_00291520();
void func_00291A50();
void func_00292320();
void func_002923D0();
void Piece_DropMain();
void func_002930C0();
void func_00293150();
void func_002931C0();
void func_00293520();
void func_00294E60();
void func_00294EF0();
void func_00294F60();

#ifndef VERSION_2001
typedef struct { int x00; void *x04[48]; } Mix_39CC3C; /* layout taken from the values only */
Mix_39CC3C D_0039CC3C = {
    0,
    { func_00294E60, func_00294F60, func_00294EF0, 0, 0, HH_Class_Fire_Phenomenon_00, 0, 0,
        HH_Class_Prefix_Flame_00, HH_Class_Flame_00, HH_Class_Suffix_Flame_00, 0, HH_Class_Prefix_Flame_01,
        HH_Class_Flame_01, HH_Class_Suffix_Flame_01, 0, HH_Class_Prefix_Flame_02, HH_Class_Flame_02,
        HH_Class_Suffix_Flame_02, 0, HH_Class_Prefix_Flame_03, HH_Class_Flame_03, HH_Class_Suffix_Flame_03, 0,
        0, func_00291520, 0, 0, HH_Class_Prefix_Smoke_00, HH_Class_Smoke_00, HH_Class_Suffix_Smoke_00, 0,
        func_00292320, Piece_DropMain, func_002923D0, 0, 0, func_00291A50, 0, 0, 0, func_00293520, 0, 0,
        func_002930C0, func_002931C0, func_00293150, 0 }
};
#endif
