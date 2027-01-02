#ifndef EFFECT2_HH_CLASS_WATER_07_H
#define EFFECT2_HH_CLASS_WATER_07_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_07.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_07 HH_Object_Water_07;

struct HH_Object_Water_07 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[40];
    /* 0xD50 */ float Area00_Grid_Y_Value[400];
    /* 0x1390 */ float Area01_Grid_Y_Value[192];
    /* 0x1690 */ float Area02_Grid_Y_Value[84];
    /* 0x17E0 */ float Area03_Grid_Y_Value[224];
    /* 0x1B60 */ float Area04_Grid_Y_Value[84];
    /* 0x1CB0 */ float Area05_Grid_Y_Value[266];
    /* 0x20D8 */ float Area06_Grid_Y_Value[120];
    /* 0x22B8 */ float *pArea_Grid_Y_Value_Table[7];
    /* 0x22D4 */ float Area_WavePostTime[7];
    /* 0x22F0 */ unsigned int Area_Enable_Table[7];
    int pad_230C;
}; /* 0x2310 */

#endif
