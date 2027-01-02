#ifndef EFFECT2_HH_CLASS_WATER_04_H
#define EFFECT2_HH_CLASS_WATER_04_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_04.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_04 HH_Object_Water_04;

struct HH_Object_Water_04 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x11 */ unsigned char Motion_Step;
    /* 0x14 */ float Timer;
    int pad_18[2];
    /* 0x20 */ float ST_Defference[4];
    /* 0x30 */ Wave_Element Wave_Info[40];
    /* 0xD50 */ float Area00_Grid_Y_Value[152];
    /* 0xFB0 */ float Area01_Grid_Y_Value[84];
    /* 0x1100 */ float Area02_Grid_Y_Value[152];
    /* 0x1360 */ float Area03_Grid_Y_Value[160];
    /* 0x15E0 */ float Area04_Grid_Y_Value[114];
    /* 0x17A8 */ float Area05_Grid_Y_Value[120];
    /* 0x1988 */ float Area06_Grid_Y_Value[60];
    /* 0x1A78 */ float *pArea_Grid_Y_Value_Table[7];
    /* 0x1A94 */ float Area_WavePostTime[7];
    /* 0x1AB0 */ unsigned int Area_Enable_Table[7];
    int pad_1ACC;
}; /* 0x1AD0 */

#endif
