/* lower_flg_on (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int D_003FF804;

int lower_flg_on(int mask) {
    return D_003FF804 & mask;
}
