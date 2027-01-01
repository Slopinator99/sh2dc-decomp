#ifndef EFFECT2_HH_CLASS_WATER_90_H
#define EFFECT2_HH_CLASS_WATER_90_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_90.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_90 HH_Object_Water_90;

struct HH_Object_Water_90 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ float Location_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[1768];
    /* 0x2260 */ float *pArea_Grid_Y_Value_Table[1];
    /* 0x2264 */ float Area_WavePostTime[1];
    /* 0x2268 */ unsigned int Area_Enable_Table[1];
    int x226C;
}; /* 0x2270 */

#endif
