/* CFLAGS: -O2,p */
#include "types.h"

extern s64 *D_0064D80C;
extern s64 *D_0064D810;

void func_00176820(void) {
    s64 *p = D_0064D810;

    p[0] = 0x60000000;
    p[1] = 0;
    D_0064D80C = p + 2;
}
