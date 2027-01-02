/* sh2gfw_Set_FilterBlur (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
#include "GFW/filter_types.h"

extern int D_0064F9B0;

FilterParams *sh2gfw_Get_FilterCommandParams(void);

void sh2gfw_Set_FilterBlur(char a0) {
    FilterParams *p = sh2gfw_Get_FilterCommandParams();

    D_0064F9B0 = 2;
    p->blur = a0;
}
