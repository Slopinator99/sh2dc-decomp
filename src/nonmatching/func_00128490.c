#include "common.h"

extern char D_002D25B0[];

void *func_001281A0(void *);
void func_00298670(void *, int, int);
void LightSetPos(void *, int);
void LightSetDir(void *, void *);
void LightSetColor(void *, int);
void LightSetFalloff(void *, float, float);

void LightSetFakePoint(void *a0, int a1, int a2, float f0, float f1) {
    void *p = func_001281A0(a0);
    char *s;

    s = D_002D25B0;
    func_00298670(p, 0, 0xA0);
    S32(p, 0) = 1;
    S16(p, 0x16) = 1;
    LightSetPos(a0, a1);
    LightSetDir(a0, s);
    LightSetColor(a0, a2);
    LightSetFalloff(a0, f0, f1);
}
