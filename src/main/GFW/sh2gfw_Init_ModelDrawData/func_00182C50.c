/* Check_RevChara (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
#include "version.h"
int Check_RevChara(int a0) {
    if (a0 < V2001S(0x12F, 0x12F, 0x12E)) {
        return 1;
    }
    if ((unsigned int)(a0 - 0x443) < 2) {
        return 1;
    }
    if (a0 >= 0x800 && a0 < V2001S(0x82C, 0x82C, 0x82A)) {
        return 1;
    }
    return 0;
}
