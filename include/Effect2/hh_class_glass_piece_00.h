#ifndef EFFECT2_HH_CLASS_GLASS_PIECE_00_H
#define EFFECT2_HH_CLASS_GLASS_PIECE_00_H

#include "sh2_types.h"

/* Types of src/Effect2/hh_class_glass_piece_00.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct HH_Object_GlassPiece_00 HH_Object_GlassPiece_00;

struct HH_Object_GlassPiece_00 {
    /* 0x00 */ Object_DataBlock_Header Header;
    /* 0x08 */ unsigned int Step;
    /* 0x0C */ unsigned int Vertex_Kind;
    /* 0x10 */ unsigned int Texture_Kind;
    /* 0x14 */ float Timer;
    int x18[2];
    /* 0x20 */ float Verocity_0[4];
    /* 0x30 */ float Rotate[4];
}; /* 0x40 */

#endif
