/* upper_flg_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int D_003C09C0[];

void func_00107700(int i, void *p) {
    S32(p, 0x80) = D_003C09C0[i];
}
