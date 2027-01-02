/* sh2gfw_Set_CaptureNowFB (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
#include "GFW/filter_types.h"

extern int D_0064F9B0;

FilterParams *sh2gfw_Get_FilterCommandParams(void);

int sh2gfw_Set_CaptureNowFB(void) {
    FilterParams *p = sh2gfw_Get_FilterCommandParams();

    D_0064F9B0 = 0x16;
    p->retain = 1;
    return 0x3400;
}
