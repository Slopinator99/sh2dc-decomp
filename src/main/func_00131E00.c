#include "common.h"

extern int D_0064FD94;

void func_00131E00(int a, void *p, short s, float f, char c) {
    S32(p, 0) = D_0064FD94;
    S32(p, 4) = a;
    S16(p, 8) = s;
    F32(p, 0xC) = f;
    S8(p, 0xB) = c;
}
