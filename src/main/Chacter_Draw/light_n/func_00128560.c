/* CFLAGS: -O2,p */
#include "types.h"

extern s32 D_002D25B0[];
s32 *func_001281A0(void *);
void func_00298670(void *, s32, s32);
void LightSetPos(void *, s32);
void LightSetDir(void *, s32 *);
void LightSetColor(void *, s32);
void LightSetFalloff(void *, f32, f32);
void LightSetSpread(void *, f32, f32);
void LightSetFakeSpot(void *l, s32 a, s32 unused, s32 b, f32 x, f32 y, f32 z, f32 w) {
    s32 *p = func_001281A0(l);

    func_00298670(p, 0, 0xA0);
    p[0] = 1;
    ((s16 *)p)[0xB] = 2;
    LightSetPos(l, a);
    LightSetDir(l, D_002D25B0);
    LightSetColor(l, b);
    LightSetFalloff(l, x, y);
    LightSetSpread(l, z, w);
}
