/* ktPkBufNext (src/Chacter_Draw/vifot/sh_kt_pkbuf.c, beta debug symbols, exact) */
#include "common.h"

int ktPkBufNext(int *p) {
    p[0] ^= 1;
    p[1] = p[p[0] + 2];
    return p[1];
}
