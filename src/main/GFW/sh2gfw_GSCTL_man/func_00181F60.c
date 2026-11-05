/* sh2gfw_init_GSPACKMAN (src/GFW/sh2gfw_GSCTL_man.c, beta debug symbols, exact) */
#include "common.h"

extern char D_00E754C0[];

void sh2gfw_init_GSPACKMAN(void *p) {
    PTR(p, 0) = D_00E754C0;
    PTR(p, 4) = D_00E754C0;
    S16(p, 8) = 0;
    S16(p, 0xA) = 0;
}
