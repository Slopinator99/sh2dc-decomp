#ifndef EFFECT2_HH_CLASS_BLOOD_POOL_PHENOMENON_01_H
#define EFFECT2_HH_CLASS_BLOOD_POOL_PHENOMENON_01_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_blood_pool_phenomenon_01.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Blood_Pool_Phenomenon_01 HH_Object_Blood_Pool_Phenomenon_01;

struct HH_Object_Blood_Pool_Phenomenon_01 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned int Step;
    /* 0x14 */ float Alpha;
    /* 0x18 */ float Timer;
}; /* 0x1C */

#endif
