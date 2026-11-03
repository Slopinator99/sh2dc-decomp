/* lower_st_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int D_003FFC70;

void func_001076A0(signed char v, void *p) {
    S8(p, 0x79) = S8(p, 0x71);
    S8(p, 0x71) = v;
    D_003FFC70 = 0;
}
