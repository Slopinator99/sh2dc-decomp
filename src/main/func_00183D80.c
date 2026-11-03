/* sh2gfw_Check_DemoPointLight (src/GFW/sh2gfw_LightSet.c, beta debug symbols, align) */
#include "common.h"

extern short D_00E55CCC;
extern short D_00E55CCE;
extern short D_00E55CD0;

int sh2gfw_Check_DemoPointLight(void) {
    return D_00E55CCC + D_00E55CCE + D_00E55CD0;
}
