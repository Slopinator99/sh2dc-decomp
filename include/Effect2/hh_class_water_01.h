#ifndef EFFECT2_HH_CLASS_WATER_01_H
#define EFFECT2_HH_CLASS_WATER_01_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_01.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_01 HH_Object_Water_01;

struct HH_Object_Water_01 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[20];
    /* 0x6B0 */ float Area00_Grid_Y_Value[217];
    /* 0xA14 */ float Area01_Grid_Y_Value[175];
    /* 0xCD0 */ float Area02_Grid_Y_Value[119];
    /* 0xEAC */ float Area03_Grid_Y_Value[91];
    /* 0x1018 */ float Area04_Grid_Y_Value[217];
    /* 0x137C */ float *pArea_Grid_Y_Value_Table[5];
    /* 0x1390 */ float Area_WavePostTime[5];
    /* 0x13A4 */ unsigned int Area_Enable_Table[5];
    int x13B8[2];
}; /* 0x13C0 */

#endif
