/* LightSetFakePoint (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
char * func_001281A0();
void func_00128490(int n, float* pos, float* color, float f_start, float f_end);
void func_00128870(int n, float* pos);
void func_001288B0(int n, float* dir);
void func_00128950(int n, float* color);
void func_001289B0(int n, float f_start, float f_end);
s32 func_00298670();
extern f32 D_002D25B0;

void func_00128490(s32 n, f32 *pos, f32 *color, f32 f_start, f32 f_end) {
    s8 *temp_v0;

    temp_v0 = (signed char *)(func_001281A0(n));
    func_00298670(temp_v0, 0, 0xA0);
    M2C_FIELD(temp_v0, s32 *, 0) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x16) = 1;
    func_00128870(n, pos);
    func_001288B0(n, &D_002D25B0);
    func_00128950(n, color);
    func_001289B0(n, f_start, f_end);
}
