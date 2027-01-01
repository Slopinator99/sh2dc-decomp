#include "types.h"

extern u32 *GSENV_CTL_PACK;
void sh2gfw_setREF_gsctl(short *a0) {
    u32 *p = GSENV_CTL_PACK;
    u16 n = (a0[0] & 0x7FFF) + 1;
    p[0] = n | 0x30000000;
    p[1] = (u32)a0 & 0x7FFFFFFF;
    p[2] = 0;
    p[3] = 0;
    p[3] = n | 0x50000000;
    GSENV_CTL_PACK = p + 4;
}
