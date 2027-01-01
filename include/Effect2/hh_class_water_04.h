#ifndef EFFECT2_HH_CLASS_WATER_04_H
#define EFFECT2_HH_CLASS_WATER_04_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_04.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_04 HH_Object_Water_04;

struct HH_Object_Water_04 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[40];
    /* 0xD40 */ float Area00_Grid_Y_Value[152];
    /* 0xFA0 */ float Area01_Grid_Y_Value[84];
    /* 0x10F0 */ float Area02_Grid_Y_Value[152];
    /* 0x1350 */ float Area03_Grid_Y_Value[160];
    /* 0x15D0 */ float Area04_Grid_Y_Value[114];
    /* 0x1798 */ float Area05_Grid_Y_Value[120];
    /* 0x1978 */ float Area06_Grid_Y_Value[60];
    /* 0x1A68 */ float *pArea_Grid_Y_Value_Table[7];
    /* 0x1A84 */ float Area_WavePostTime[7];
    /* 0x1AA0 */ unsigned int Area_Enable_Table[7];
    int x1ABC;
}; /* 0x1AC0 */

#endif
