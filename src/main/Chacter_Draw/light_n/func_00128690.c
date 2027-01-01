/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
char * func_001281A0();
void sh_Kari_LightSetSpot(int n, float* pos, float* dir, float* color, float* sv);
void LightSetPos(int n, float* pos);
void LightSetDir(int n, float* dir);
void LightSetColor(int n, float* color);
s32 func_00298670();

void sh_Kari_LightSetSpot(s32 n, f32 *pos, f32 *dir, f32 *color, f32 *sv) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    s8 *temp_v0;
    s8 *temp_s1;

    temp_s1 = (s8 *)sv;
    temp_v0 = (signed char *)(func_001281A0(n));
    func_00298670(temp_v0, 0, 0xA0);
    M2C_FIELD(temp_v0, s32 *, 0) = 3;
    LightSetPos(n, pos);
    LightSetDir(n, dir);
    LightSetColor(n, color);
    M2C_FIELD(temp_v0, f32 *, 0x70) = M2C_FIELD(temp_s1, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x74) = M2C_FIELD(temp_s1, f32 *, 0xC);
    M2C_FIELD(temp_v0, s32 *, 0x78) = 0x3F800000;
    M2C_FIELD(temp_v0, f32 *, 0x7C) = M2C_FIELD(temp_s1, f32 *, 0);
    temp_f1 = M2C_FIELD(temp_s1, f32 *, 8);
    M2C_FIELD(temp_v0, f32 *, 0x94) = temp_f1 / (temp_f1 - M2C_FIELD(temp_s1, f32 *, 0xC));
    temp_f0 = M2C_FIELD(temp_s1, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_s1, f32 *, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0x90) = (temp_f2 * temp_f0) / (temp_f2 - temp_f0);
    M2C_FIELD(temp_v0, s32 *, 0x88) = 0x3F800000;
    M2C_FIELD(temp_v0, f32 *, 0x8C) = 0.8f * -M2C_FIELD(temp_s1, f32 *, 0);
    temp_f0_2 = 1.0f / (M2C_FIELD(temp_s1, f32 *, 8) - M2C_FIELD(temp_s1, f32 *, 0xC));
    M2C_FIELD(temp_v0, f32 *, 0x80) = temp_f0_2;
    M2C_FIELD(temp_v0, f32 *, 0x84) = -temp_f0_2 * M2C_FIELD(temp_s1, f32 *, 0xC);
}
