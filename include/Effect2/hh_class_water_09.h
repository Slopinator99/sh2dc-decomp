#ifndef EFFECT2_HH_CLASS_WATER_09_H
#define EFFECT2_HH_CLASS_WATER_09_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_09.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_09 HH_Object_Water_09;

struct HH_Object_Water_09 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[20];
    /* 0x6B0 */ float Area00_Grid_Y_Value[200];
    /* 0x9D0 */ float Area01_Grid_Y_Value[160];
    /* 0xC50 */ float Area02_Grid_Y_Value[120];
    /* 0xE30 */ float *pArea_Grid_Y_Value_Table[3];
    /* 0xE3C */ float Area_WavePostTime[3];
    /* 0xE48 */ unsigned int Area_Enable_Table[3];
    int xE54[3];
}; /* 0xE60 */

#endif
