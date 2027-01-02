#ifndef VERTEX_TABLE_H
#define VERTEX_TABLE_H

#include "types.h"

/* Shape of an effect's flat piece: four corners, and four more vectors next to them (normals, from the values). The code only
   reads `vertex`. Names of the type and its fields are ours. */
typedef struct {
    /* 0x0 */ f32 (*vertex)[4];
    /* 0x4 */ f32 (*x04)[4];
    /* 0x8 */ s32 x08;
    /* 0xC */ s32 x0C;
} VertexTable;

#endif
