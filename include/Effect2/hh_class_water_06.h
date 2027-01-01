#ifndef EFFECT2_HH_CLASS_WATER_06_H
#define EFFECT2_HH_CLASS_WATER_06_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_06.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_06 HH_Object_Water_06;

struct HH_Object_Water_06 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[20];
    /* 0x6B0 */ float Area00_Grid_Y_Value[256];
    /* 0xAB0 */ float Area01_Grid_Y_Value[288];
    /* 0xF30 */ float Area02_Grid_Y_Value[192];
    /* 0x1230 */ float Area03_Grid_Y_Value[168];
    /* 0x14D0 */ float Area04_Grid_Y_Value[176];
    /* 0x1790 */ float Area05_Grid_Y_Value[216];
    /* 0x1AF0 */ float Area06_Grid_Y_Value[168];
    /* 0x1D90 */ float Area07_Grid_Y_Value[152];
    /* 0x1FF0 */ float *pArea_Grid_Y_Value_Table[8];
    /* 0x2010 */ float Area_WavePostTime[8];
    /* 0x2030 */ unsigned int Area_Enable_Table[8];
}; /* 0x2050 */

#endif
