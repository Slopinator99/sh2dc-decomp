#ifndef EFFECT2_HH_CLASS_BOATMASK_H
#define EFFECT2_HH_CLASS_BOATMASK_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_boatmask.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Boat_Mask HH_Object_Boat_Mask;

struct HH_Object_Boat_Mask {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ float Timer;
    /* 0x14 */ unsigned short Step;
    /* 0x16 */ unsigned short Vertex_Kind;
}; /* 0x18 */

#endif
