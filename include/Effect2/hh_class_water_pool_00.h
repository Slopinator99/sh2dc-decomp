#ifndef EFFECT2_HH_CLASS_WATER_POOL_00_H
#define EFFECT2_HH_CLASS_WATER_POOL_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_water_pool_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Water_Pool_00 HH_Object_Water_Pool_00;

struct HH_Object_Water_Pool_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned short Step;
    /* 0x12 */ unsigned char Texture_Kind;
    /* 0x13 */ unsigned char Scale_Kind;
    /* 0x14 */ unsigned char Rgba_Kind;
    /* 0x15 */ unsigned char Motion_Step;
    /* 0x18 */ float Timer;
    /* 0x1C */ float Rotate_Y;
    /* 0x20 */ float Rgba[4];
    /* 0x30 */ float Scale[4];
}; /* 0x40 */

#endif
