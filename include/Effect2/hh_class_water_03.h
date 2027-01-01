#ifndef EFFECT2_HH_CLASS_WATER_03_H
#define EFFECT2_HH_CLASS_WATER_03_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_03.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_03 HH_Object_Water_03;

struct HH_Object_Water_03 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[40];
    /* 0xD40 */ float Area00_Grid_Y_Value[104];
    /* 0xEE0 */ float Area01_Grid_Y_Value[168];
    /* 0x1180 */ float Area02_Grid_Y_Value[160];
    /* 0x1400 */ float Area03_Grid_Y_Value[312];
    /* 0x18E0 */ float *pArea_Grid_Y_Value_Table[4];
    /* 0x18F0 */ float Area_WavePostTime[4];
    /* 0x1900 */ unsigned int Area_Enable_Table[4];
}; /* 0x1910 */

#endif
