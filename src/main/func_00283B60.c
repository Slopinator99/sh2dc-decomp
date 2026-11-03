/* voBufReset (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "common.h"

void voBufReset(void *p) {
    S32(p, 0x10) = 0;
    S32(p, 0xC) = 0;
}
