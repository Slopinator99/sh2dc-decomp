#ifndef EFFECT2_HH_CLASS_WATER_08_H
#define EFFECT2_HH_CLASS_WATER_08_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_08.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_08 HH_Object_Water_08;

struct HH_Object_Water_08 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned char Step;
    /* 0x09 */ unsigned char Motion_Step;
    /* 0x0C */ float Timer;
    /* 0x10 */ float ST_Defference[4];
    /* 0x20 */ Wave_Element Wave_Info[20];
    /* 0x6B0 */ float Area00_Grid_Y_Value[64];
    /* 0x7B0 */ float Area01_Grid_Y_Value[144];
    /* 0x9F0 */ float Area02_Grid_Y_Value[252];
    /* 0xDE0 */ float Area03_Grid_Y_Value[88];
    /* 0xF40 */ float Area04_Grid_Y_Value[144];
    /* 0x1180 */ float Area05_Grid_Y_Value[222];
    /* 0x14F8 */ float Area06_Grid_Y_Value[105];
    /* 0x169C */ float *pArea_Grid_Y_Value_Table[7];
    /* 0x16B8 */ float Area_WavePostTime[7];
    /* 0x16D4 */ unsigned int Area_Enable_Table[7];
}; /* 0x16F0 */

#endif
