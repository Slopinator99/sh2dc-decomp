#ifndef EFFECT2_HH_CLASS_WATER_11_H
#define EFFECT2_HH_CLASS_WATER_11_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_11.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_11 HH_Object_Water_11;

struct HH_Object_Water_11 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[925];
    /* 0x1534 */ float *pArea_Grid_Y_Value_Table[1];
    /* 0x1538 */ float Area_WavePostTime[1];
    /* 0x153C */ unsigned int Area_Enable_Table[1];
}; /* 0x1540 */

#endif
