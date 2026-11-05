/* upper_st_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

void upper_st_set(signed char v, void *p) {
    S8(p, 0x78) = S8(p, 0x70);
    S8(p, 0x70) = v;
}
