#ifndef EFFECT2_HH_CLASS_FLAME_02_H
#define EFFECT2_HH_CLASS_FLAME_02_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_flame_02.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Flame_02_Particle HH_Object_Flame_02_Particle;
typedef struct HH_Object_Flame_02 HH_Object_Flame_02;

struct HH_Object_Flame_02_Particle {
    /* 0x00 */ float Location[4];
    /* 0x10 */ float Verocity_0[4];
    /* 0x20 */ float RGBA[4];
    /* 0x30 */ float Time;
    /* 0x34 */ float Scale;
    /* 0x38 */ float Convergence_Coff;
    /* 0x3C */ float Life_Time;
    /* 0x40 */ unsigned int Texture_Kind;
    int pad_44[3];
}; /* 0x50 */

struct HH_Object_Flame_02 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x14 */ float Timer;
    /* 0x18 */ unsigned int Particle_DrawNum;
    int pad_1C;
    /* 0x20 */ float Wind[4];
    /* 0x30 */ HH_Object_Flame_02_Particle Particle[100];
}; /* 0x1F70 */

#endif
