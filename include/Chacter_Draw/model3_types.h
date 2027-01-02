/* Parts of a model as the drawing code of model3 reads them. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef CHACTER_DRAW_MODEL3_TYPES_H
#define CHACTER_DRAW_MODEL3_TYPES_H

#include "types.h"
#include "vector_types.h"

typedef struct {
    unsigned __int128 xyz;
    u64 spec_st;
    s32 x18;
    f32 env_s;
    unsigned __int128 rgba;
    QuadFloatInt st;
} ModelNode;

typedef struct {
    s8 p0[0x18];
    s32 strip_top_offset, strip_end_offset;
} ModelHead;

typedef struct {
    s8 p0[0x38];
    s32 text_pos_indices_offset, texture_params_offset;
    s8 p40[5];
    u8 envmap_param;
    s8 p46[0x3A];
    f32 specular[3];
} ModelPart;

typedef struct {
    s8 p0[0x80];
    void *sadr;
} ModelDma;

typedef struct {
    s8 p0[0xE040];
    Float8 vsp, vcp, vcp_gs;
    u64 tex[72];
} ModelScratch;

#endif
