#ifndef EFFECT2_HH_CLASS_WATER_06_H
#define EFFECT2_HH_CLASS_WATER_06_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_06.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_06 HH_Object_Water_06;

struct HH_Object_Water_06 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[256];
    /* 0xAC0 */ float Area01_Grid_Y_Value[288];
    /* 0xF40 */ float Area02_Grid_Y_Value[192];
    /* 0x1240 */ float Area03_Grid_Y_Value[168];
    /* 0x14E0 */ float Area04_Grid_Y_Value[176];
    /* 0x17A0 */ float Area05_Grid_Y_Value[216];
    /* 0x1B00 */ float Area06_Grid_Y_Value[168];
    /* 0x1DA0 */ float Area07_Grid_Y_Value[152];
    /* 0x2000 */ float *pArea_Grid_Y_Value_Table[8];
    /* 0x2020 */ float Area_WavePostTime[8];
    /* 0x2040 */ unsigned int Area_Enable_Table[8];
}; /* 0x2060 */

#endif
