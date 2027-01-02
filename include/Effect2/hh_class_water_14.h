#ifndef EFFECT2_HH_CLASS_WATER_14_H
#define EFFECT2_HH_CLASS_WATER_14_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_14.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_14 HH_Object_Water_14;

struct HH_Object_Water_14 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ float Location_Defference[4];
    /* 0x40 */ Wave_Element Wave_Info[20];
    /* 0x6D0 */ float Area00_Grid_Y_Value[630];
    /* 0x10A8 */ float *pArea_Grid_Y_Value_Table[1];
    /* 0x10AC */ float Area_WavePostTime[1];
    /* 0x10B0 */ unsigned int Area_Enable_Table[1];
    int pad_10B4[3];
}; /* 0x10C0 */

#endif
