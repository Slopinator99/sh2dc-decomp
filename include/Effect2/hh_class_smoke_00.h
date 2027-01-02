#ifndef EFFECT2_HH_CLASS_SMOKE_00_H
#define EFFECT2_HH_CLASS_SMOKE_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_smoke_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_Smoke_00_Particle HH_Object_Smoke_00_Particle;
typedef struct HH_Object_Smoke_00 HH_Object_Smoke_00;
typedef struct Smoke_Initialize_Parameter Smoke_Initialize_Parameter;

struct HH_Object_Smoke_00_Particle {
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

struct HH_Object_Smoke_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x10 */ unsigned char Step;
    /* 0x14 */ float Timer;
    /* 0x18 */ unsigned int Particle_DrawNum;
    int pad_1C;
    /* 0x20 */ HH_Object_Smoke_00_Particle Particle[20];
}; /* 0x660 */

struct Smoke_Initialize_Parameter {
    /* 0x00 */ unsigned int ParticleDraw_Num;
    /* 0x04 */ unsigned int Flag[3];
    /* 0x10 */ float Convergence_Coff;
    /* 0x14 */ float Convergence_Coff_Sub;
    /* 0x18 */ float Gravity_Suppress_Coff;
    /* 0x1C */ float Base_Alpha;
    /* 0x20 */ float Base_Scale;
    /* 0x24 */ float Base_Time;
    /* 0x28 */ float Rand_Time_Width;
    int pad_2C;
    /* 0x30 */ int Verocity_0[4];
    /* 0x40 */ int Length_Max[4];
    /* 0x50 */ float RGBA[4];
}; /* 0x60 */

#endif
