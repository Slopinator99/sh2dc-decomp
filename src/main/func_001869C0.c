/* sh2gfw_get_VuOffset (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
#include "common.h"

extern char D_002D6EFC[];

unsigned short func_001869C0(int i) {
    return *(unsigned short *)(D_002D6EFC + (i >> 1) * 16);
}
