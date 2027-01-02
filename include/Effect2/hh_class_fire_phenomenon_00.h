#ifndef EFFECT2_HH_CLASS_FIRE_PHENOMENON_00_H
#define EFFECT2_HH_CLASS_FIRE_PHENOMENON_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_fire_phenomenon_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Descriptor_Post_Infomeation Descriptor_Post_Infomeation;
typedef struct HH_Object_Fire_Phenomenon_00 HH_Object_Fire_Phenomenon_00;

struct Descriptor_Post_Infomeation {
    /* 0x00 */ float Location[4];
    /* 0x10 */ float Offset[4];
    /* 0x20 */ unsigned int Class_Descriptor[2];
    /* 0x28 */ float Post_Frame;
    /* 0x2C */ float Delete_Frame;
    /* 0x30 */ float Float_Argument[2];
    /* 0x38 */ unsigned int Int_Argument[2];
    /* 0x40 */ unsigned int Step;
    /* 0x44 */ unsigned int hInstance[2];
    int pad_4C;
}; /* 0x50 */

struct HH_Object_Fire_Phenomenon_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned int Step;
    /* 0x14 */ float Timer;
}; /* 0x18 */

#endif
