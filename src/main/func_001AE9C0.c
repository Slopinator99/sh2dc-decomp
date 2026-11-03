/* sh2shd_reset_packet_buf (src/sh2shd/sh2shd_structs.c, beta debug symbols, exact) */
#include "common.h"

void sh2shd_reset_packet_buf(void *p) {
    S32(p, 0x4) = S32(p, 0x0);
}
