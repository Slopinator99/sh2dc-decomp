#ifndef EFFECT2_HH_CLASS_BLOOD_STICK_00_H
#define EFFECT2_HH_CLASS_BLOOD_STICK_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_blood_stick_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Blood_Stick_00 HH_Object_Blood_Stick_00;

struct HH_Object_Blood_Stick_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned short Step;
    /* 0x12 */ unsigned char Vertex_Kind;
    /* 0x13 */ unsigned char Monitor_Step;
    /* 0x14 */ float Timer;
    /* 0x18 */ char Mark_Count;
    /* 0x19 */ char Leftover;
    /* 0x1A */ unsigned char Character_ID;
    /* 0x1B */ unsigned char FootMark_Kind;
}; /* 0x1C */

#endif
