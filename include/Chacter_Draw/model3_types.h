/* Parts of a model as the drawing code of model3 reads them. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_DRAW_MODEL3_TYPES_H
#define CHACTER_DRAW_MODEL3_TYPES_H

#include "types.h"
#include "vector_types.h"

typedef struct {
    unsigned __int128 x0;
    u64 x10;
    s32 x18;
    f32 x1C;
    unsigned __int128 x20;
    QuadFloatInt x30;
} ModelNode;

typedef struct {
    s8 p0[0x18];
    s32 x18, x1C;
} ModelHead;

typedef struct {
    s8 p0[0x38];
    s32 x38, x3C;
    s8 p40[5];
    u8 x45;
    s8 p46[0x3A];
    f32 x80[3];
} ModelPart;

typedef struct {
    s8 p0[0x80];
    void *x80;
} ModelDma;

typedef struct {
    s8 p0[0xE040];
    Float8 xE040, xE060, xE080;
    u64 tex[72];
} ModelScratch;

#endif
