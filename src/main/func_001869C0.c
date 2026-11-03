/* sh2gfw_get_VuOffset (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
#include "common.h"

extern char Vuchange_LightTable[];

unsigned short sh2gfw_get_VuOffset(int i) {
    return *(unsigned short *)(Vuchange_LightTable + (i >> 1) * 16);
}
