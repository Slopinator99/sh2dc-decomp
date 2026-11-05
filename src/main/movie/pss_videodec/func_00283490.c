/* videoDecGetState (src/movie/pss_videodec.c, beta debug symbols, exact) */
#include "common.h"

int videoDecGetState(void *p) {
    return S32(p, 0x60);
}
