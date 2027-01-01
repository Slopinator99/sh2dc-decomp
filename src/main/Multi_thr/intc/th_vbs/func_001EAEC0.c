/* shMtIncVStartCount (src/Multi_thr/intc/th_vbs.c, beta debug symbols, exact) */
#include "types.h"

extern s64 D_011812D8;
extern s64 D_011812E0;

void shMtIncVStartCount(void) {
    D_011812D8 += 1;
    D_011812E0 += 1;
}
