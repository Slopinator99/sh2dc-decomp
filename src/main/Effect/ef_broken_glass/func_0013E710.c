/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

void SetGlassVertex(float width, float height, EFCTVertexData* VertexData);
float shRandF(void);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x60];
    /* 0x60 */ f32 v1_x;
    /* 0x64 */ f32 v1_y;
    /* 0x68 */ s32 v1_z;
    /* 0x6C */ s32 v1_w;
    s8 p70[0x50];
    /* 0xC0 */ f32 v2_x;
    /* 0xC4 */ f32 v2_y;
    /* 0xC8 */ s32 v2_z;
    /* 0xCC */ s32 v2_w;
    s8 pD0[0x50];
    /* 0x120 */ f32 v3_x;
    /* 0x124 */ f32 v3_y;
    /* 0x128 */ s32 v3_z;
    /* 0x12C */ s32 v3_w;
} GlassVertices;
void SetGlassVertex(f32 width, f32 height, EFCTVertexData *VertexData) {
    f32 temp_f20;
    f32 temp_f21;

    VertexData->LocalPos[0] = -width * (0.5f + (2.0f * shRandF()));
    VertexData->LocalPos[1] = -height * (0.5f + (2.0f * shRandF()));
    VertexData->LocalPos[2] = 0.0f;
    VertexData->LocalPos[3] = 1.0f;
    ((GlassVertices *)VertexData)->v1_x = width * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v1_y = -height * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v1_z = 0;
    ((GlassVertices *)VertexData)->v1_w = 0x3F800000;
    ((GlassVertices *)VertexData)->v2_x = -width * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v2_y = height * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v2_z = 0;
    ((GlassVertices *)VertexData)->v2_w = 0x3F800000;
    ((GlassVertices *)VertexData)->v3_x = width * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v3_y = height * (0.5f + (2.0f * shRandF()));
    ((GlassVertices *)VertexData)->v3_z = 0;
    ((GlassVertices *)VertexData)->v3_w = 0x3F800000;
}
