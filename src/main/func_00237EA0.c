#include "version.h"
extern int D_011F3330;
extern char D_011F32A0;

void func_00237EA0(void) {
    D_011F3330 = 0;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    D_011F32A0 = 0;
#endif
}
