#ifndef EFFECT2_HH_CLASS_WATER_00_H
#define EFFECT2_HH_CLASS_WATER_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_00 HH_Object_Water_00;

struct HH_Object_Water_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    /* 0x18 */ unsigned int CurrentBuffer;
    /* 0x1C */ Wave_Element Wave_Info[4];
    /* 0x16C */ float Grid_Y_Value[2304][2];
}; /* 0x496C */

#endif
