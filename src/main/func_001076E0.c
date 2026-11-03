/* lower_flg_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int D_003C0A40[];

void func_001076E0(int i, void *p) {
    S32(p, 0x84) = D_003C0A40[i];
}
