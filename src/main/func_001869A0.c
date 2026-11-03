/* sh2gfw_get_VuBase (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
#include "common.h"

extern char D_002D6EFA[];

unsigned short sh2gfw_get_VuBase(int i) {
    return *(unsigned short *)(D_002D6EFA + (i >> 1) * 16);
}
