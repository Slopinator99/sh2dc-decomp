/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

void SetGlassVertex(float width, float height, EFCTVertexData* VertexData);
float shRandF(void);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x60];
    /* 0x60 */ f32 x60;
    /* 0x64 */ f32 x64;
    /* 0x68 */ s32 x68;
    /* 0x6C */ s32 x6C;
    s8 p70[0x50];
    /* 0xC0 */ f32 xC0;
    /* 0xC4 */ f32 xC4;
    /* 0xC8 */ s32 xC8;
    /* 0xCC */ s32 xCC;
    s8 pD0[0x50];
    /* 0x120 */ f32 x120;
    /* 0x124 */ f32 x124;
    /* 0x128 */ s32 x128;
    /* 0x12C */ s32 x12C;
} Unk13E710;
void SetGlassVertex(f32 width, f32 height, EFCTVertexData *VertexData) {
    f32 temp_f20;
    f32 temp_f21;

    VertexData->LocalPos[0] = -width * (0.5f + (2.0f * shRandF()));
    VertexData->LocalPos[1] = -height * (0.5f + (2.0f * shRandF()));
    VertexData->LocalPos[2] = 0.0f;
    VertexData->LocalPos[3] = 1.0f;
    ((Unk13E710 *)VertexData)->x60 = width * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->x64 = -height * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->x68 = 0;
    ((Unk13E710 *)VertexData)->x6C = 0x3F800000;
    ((Unk13E710 *)VertexData)->xC0 = -width * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->xC4 = height * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->xC8 = 0;
    ((Unk13E710 *)VertexData)->xCC = 0x3F800000;
    ((Unk13E710 *)VertexData)->x120 = width * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->x124 = height * (0.5f + (2.0f * shRandF()));
    ((Unk13E710 *)VertexData)->x128 = 0;
    ((Unk13E710 *)VertexData)->x12C = 0x3F800000;
}
