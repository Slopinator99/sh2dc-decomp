#ifndef EFFECT2_HH_CLASS_BLOOD_POOL_PHENOMENON_00_H
#define EFFECT2_HH_CLASS_BLOOD_POOL_PHENOMENON_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_blood_pool_phenomenon_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Blood_Pool_Phenomenon_00 HH_Object_Blood_Pool_Phenomenon_00;
typedef struct TimeTable_Infomeation TimeTable_Infomeation;

struct HH_Object_Blood_Pool_Phenomenon_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned int Step;
    /* 0x14 */ float Timer;
    /* 0x18 */ unsigned short Time_Table_Index;
    /* 0x1A */ unsigned short Post_Count;
}; /* 0x1C */

struct TimeTable_Infomeation {
    /* 0x00 */ float Time[3];
}; /* 0xC */

#endif
