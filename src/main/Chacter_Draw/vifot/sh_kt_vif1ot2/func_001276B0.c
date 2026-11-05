/* ktVif1Ot2Reset (src/Chacter_Draw/vifot/sh_kt_vif1ot2.c, beta debug symbols, exact) */
#include "common.h"

extern void func_00298670(int, int, int);

void ktVif1Ot2Reset(void *p) {
    int a = S32(p, 0);
    func_00298670(a, 0, S32(p, 0x10) << 4);
}
