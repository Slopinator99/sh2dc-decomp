#ifndef EFFECT2_HH_CLASS_WATER_15_H
#define EFFECT2_HH_CLASS_WATER_15_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_15.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_15 HH_Object_Water_15;

struct HH_Object_Water_15 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[261];
    /* 0xAD4 */ float Area01_Grid_Y_Value[477];
    /* 0x1248 */ float Area02_Grid_Y_Value[273];
    /* 0x168C */ float Area03_Grid_Y_Value[136];
    /* 0x18AC */ float *pArea_Grid_Y_Value_Table[4];
    int x18BC;
    /* 0x18C0 */ float Area_WavePostTime[4];
    /* 0x18D0 */ unsigned int Area_Enable_Table[4];
}; /* 0x18E0 */

#endif
