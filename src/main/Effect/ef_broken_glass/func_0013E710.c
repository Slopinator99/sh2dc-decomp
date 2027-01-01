/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct EFCTVertexData EFCTVertexData;
struct EFCTVertexData
{
	float LocalPos[4];
	float WorldPos[4];
	int ScreenPos[4];
	unsigned char rgba[4];
	float stq[4];
	short is_valid;
};
void func_0013E710(float width, float height, EFCTVertexData* VertexData);
float func_001757A0(void);

void func_0013E710(f32 width, f32 height, EFCTVertexData *VertexData) {
    f32 temp_f20;
    f32 temp_f21;

    VertexData->LocalPos[0] = -width * (0.5f + (2.0f * func_001757A0()));
    VertexData->LocalPos[1] = -height * (0.5f + (2.0f * func_001757A0()));
    VertexData->LocalPos[2] = 0.0f;
    VertexData->LocalPos[3] = 1.0f;
    M2C_FIELD(VertexData, f32 *, 0x60) = width * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, f32 *, 0x64) = -height * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, s32 *, 0x68) = 0;
    M2C_FIELD(VertexData, s32 *, 0x6C) = 0x3F800000;
    M2C_FIELD(VertexData, f32 *, 0xC0) = -width * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, f32 *, 0xC4) = height * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, s32 *, 0xC8) = 0;
    M2C_FIELD(VertexData, s32 *, 0xCC) = 0x3F800000;
    M2C_FIELD(VertexData, f32 *, 0x120) = width * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, f32 *, 0x124) = height * (0.5f + (2.0f * func_001757A0()));
    M2C_FIELD(VertexData, s32 *, 0x128) = 0;
    M2C_FIELD(VertexData, s32 *, 0x12C) = 0x3F800000;
}
