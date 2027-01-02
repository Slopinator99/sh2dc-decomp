#ifndef EFFECT2_HH_CLASS_WATER_09_H
#define EFFECT2_HH_CLASS_WATER_09_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_09.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_09 HH_Object_Water_09;

struct HH_Object_Water_09 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[200];
    /* 0x9E0 */ float Area01_Grid_Y_Value[160];
    /* 0xC60 */ float Area02_Grid_Y_Value[120];
    /* 0xE40 */ float *pArea_Grid_Y_Value_Table[3];
    /* 0xE4C */ float Area_WavePostTime[3];
    /* 0xE58 */ unsigned int Area_Enable_Table[3];
    int pad_E64[3];
}; /* 0xE70 */

#endif
