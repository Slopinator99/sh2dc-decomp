#ifndef EFFECT2_HH_CLASS_WATER_01_H
#define EFFECT2_HH_CLASS_WATER_01_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_01.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_01 HH_Object_Water_01;

struct HH_Object_Water_01 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[20];
    /* 0x6C0 */ float Area00_Grid_Y_Value[217];
    /* 0xA24 */ float Area01_Grid_Y_Value[175];
    /* 0xCE0 */ float Area02_Grid_Y_Value[119];
    /* 0xEBC */ float Area03_Grid_Y_Value[91];
    /* 0x1028 */ float Area04_Grid_Y_Value[217];
    /* 0x138C */ float *pArea_Grid_Y_Value_Table[5];
    /* 0x13A0 */ float Area_WavePostTime[5];
    /* 0x13B4 */ unsigned int Area_Enable_Table[5];
    int pad_13C8[2];
}; /* 0x13D0 */

#endif
