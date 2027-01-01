#ifndef EFFECT2_HH_EFFECT_OBJECT_DEF_H
#define EFFECT2_HH_EFFECT_OBJECT_DEF_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_effect_object_def.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct MemoryPool_AssociationInfomeation MemoryPool_AssociationInfomeation;

struct MemoryPool_AssociationInfomeation {
    /* 0x00 */ unsigned int Existent;
    /* 0x04 */ Object_DataPool_Infomeation DataPool_Info;
    /* 0x14 */ unsigned int LinkList_Max;
    /* 0x18 */ int *pLinkList;
}; /* 0x1C */

#endif
