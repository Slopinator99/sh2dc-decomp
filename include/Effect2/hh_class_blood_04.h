#ifndef EFFECT2_HH_CLASS_BLOOD_04_H
#define EFFECT2_HH_CLASS_BLOOD_04_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_blood_04.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Blood_04 HH_Object_Blood_04;

struct HH_Object_Blood_04 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned int Step;
    /* 0x14 */ unsigned int Vertex_Kind;
    /* 0x18 */ float Timer;
    int pad_1C;
    /* 0x20 */ float Verocity_0[4];
    /* 0x30 */ float Scale;
    /* 0x34 */ float Alpha;
    /* 0x38 */ unsigned int Motion_Step;
    int pad_3C;
}; /* 0x40 */

#endif
