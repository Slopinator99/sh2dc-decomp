/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

void sh2gfw_util_zeroq(Q_WORDDATA *p, s32 n) {
    while (n > 0) {
        n--;
        p[n].ul128 = 0;
    }
}
