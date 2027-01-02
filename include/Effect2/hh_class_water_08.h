#ifndef EFFECT2_HH_CLASS_WATER_08_H
#define EFFECT2_HH_CLASS_WATER_08_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_08.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_08 HH_Object_Water_08;

struct HH_Object_Water_08 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[64];
    /* 0x7C0 */ float Area01_Grid_Y_Value[144];
    /* 0xA00 */ float Area02_Grid_Y_Value[252];
    /* 0xDF0 */ float Area03_Grid_Y_Value[88];
    /* 0xF50 */ float Area04_Grid_Y_Value[144];
    /* 0x1190 */ float Area05_Grid_Y_Value[222];
    /* 0x1508 */ float Area06_Grid_Y_Value[105];
    /* 0x16AC */ float *pArea_Grid_Y_Value_Table[7];
    /* 0x16C8 */ float Area_WavePostTime[7];
    /* 0x16E4 */ unsigned int Area_Enable_Table[7];
}; /* 0x1700 */

#endif
