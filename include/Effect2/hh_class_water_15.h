#ifndef EFFECT2_HH_CLASS_WATER_15_H
#define EFFECT2_HH_CLASS_WATER_15_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_15.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_15 HH_Object_Water_15;

struct HH_Object_Water_15 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[20];
    /* 0x6B0 */ float Area00_Grid_Y_Value[261];
    /* 0xAC4 */ float Area01_Grid_Y_Value[477];
    /* 0x1238 */ float Area02_Grid_Y_Value[273];
    /* 0x167C */ float Area03_Grid_Y_Value[136];
    /* 0x189C */ float *pArea_Grid_Y_Value_Table[4];
    int x18AC;
    /* 0x18B0 */ float Area_WavePostTime[4];
    /* 0x18C0 */ unsigned int Area_Enable_Table[4];
}; /* 0x18D0 */

#endif
