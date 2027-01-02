/* sh2gfw_Reset_FilterCommand (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
#include "GFW/filter_types.h"

extern int D_0064F9BC;
extern int D_0064F9B0;
extern int D_0064F9B8;

FilterParams *sh2gfw_Get_FilterCommandParams(void);
void memset(int *, int, int);

void sh2gfw_Reset_FilterCommand(void) {
    int s0 = D_0064F9BC;
    int s1 = D_0064F9B0;
    char s2;
    FilterParams *p = sh2gfw_Get_FilterCommandParams();

    s2 = p->retain;

    memset(&D_0064F9B0, 0, 0xA0);
    D_0064F9BC = s0;
    D_0064F9B8 = s1;
    p->retain = s2;
}
