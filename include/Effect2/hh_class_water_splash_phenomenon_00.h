#ifndef EFFECT2_HH_CLASS_WATER_SPLASH_PHENOMENON_00_H
#define EFFECT2_HH_CLASS_WATER_SPLASH_PHENOMENON_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_splash_phenomenon_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_Splash_Phenomenon_00 HH_Object_Water_Splash_Phenomenon_00;

struct HH_Object_Water_Splash_Phenomenon_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned int Step;
    /* 0x14 */ float Alpha;
    /* 0x18 */ float Timer;
}; /* 0x1C */

#endif
