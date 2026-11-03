/* sh2shd_init_packet_buf (src/sh2shd/sh2shd_structs.c, beta debug symbols, exact) */
#include "common.h"

void sh2shd_init_packet_buf(void *p, int v) {
    S32(p, 0x0) = v;
    S32(p, 0x4) = v;
}
