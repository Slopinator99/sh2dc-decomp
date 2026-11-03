/* lower_flg_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int key_config[];

void lower_flg_set(int i, void *p) {
    S32(p, 0x84) = key_config[i];
}
