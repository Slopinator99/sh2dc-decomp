/* sh2gfw_Get_NightOrDay (src/GFW/sh2gfw_LightSet.c, beta debug symbols, exact) */
#include "common.h"

extern unsigned short D_002D6DD0;

int sh2gfw_Get_NightOrDay(void) {
    return D_002D6DD0 - 1;
}
