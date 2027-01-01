/* CFLAGS: -O2,p */
/* Area_Enable_Manager (src/Effect2/hh_class_water_common.c, beta debug symbols, exact) */
#include "sh2_types.h"
int Area_ViewFrustum_Judge(WaveArea_Infomeation *a);

inline void Area_Enable_Set(int *t, unsigned int k) {
    t[k] = 1;
}

void Area_Enable_Manager(int *enable, WaveArea_Infomeation *areas, unsigned int n, unsigned int cur) {
    unsigned int i;
    WaveArea_Infomeation *a;

    a = &areas[cur];
    for (i = 0; i < a->ViewArea_List_Max; i++) {
        Area_Enable_Set(enable, a->pViewArea_List[i]);
    }
    i = 0;
    while (i < n) {
        WaveArea_Infomeation *p = &areas[i];
        int *e = &enable[i];
        if (*e != 0 && i != cur && Area_ViewFrustum_Judge(p) == 0) {
            *e = 0;
            asm { nop }
        }
        i++;
        asm { nop }
    }
}
