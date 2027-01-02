/* LightSetFakePoint (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

char * LightPointer();
void LightSetFakePoint(s32 n, f32 *, f32 *, f32 f_start, f32 f_end);
void LightSetPos(int n, float* pos);
void LightSetDir(int n, float* dir);
void LightSetColor(int n, float* color);
void LightSetFalloff(int n, float f_start, float f_end);
s32 memset();
extern f32 D_002D25B0;

/* What the code shows of this data; names of the fields are ours. */
void LightSetFakePoint(s32 n, f32 *pos, f32 *color, f32 f_start, f32 f_end) {
    Light *temp_v0;

    temp_v0 = (Light *)((signed char *)(LightPointer(n)));
    memset(temp_v0, 0, 0xA0);
    temp_v0->kind = 1;
    temp_v0->fakekind = 1;
    LightSetPos(n, pos);
    LightSetDir(n, &D_002D25B0);
    LightSetColor(n, color);
    LightSetFalloff(n, f_start, f_end);
}
