/* CFLAGS: -O2,p */
/* Area_Enable_Manager (src/Effect2/hh_class_water_common.c, beta debug symbols, exact) */
typedef struct {
    char pad00[0x28];
    unsigned int *list;     /* 0x28 */
    unsigned int count;     /* 0x2C */
    char pad30[0x60];
} Area;
int Area_ViewFrustum_Judge(Area *a);

inline void Area_Enable_Set(int *t, unsigned int k) {
    t[k] = 1;
}

void Area_Enable_Manager(int *enable, Area *areas, unsigned int n, unsigned int cur) {
    unsigned int i;
    Area *a;

    a = &areas[cur];
    for (i = 0; i < a->count; i++) {
        Area_Enable_Set(enable, a->list[i]);
    }
    i = 0;
    while (i < n) {
        Area *p = &areas[i];
        int *e = &enable[i];
        if (*e != 0 && i != cur && Area_ViewFrustum_Judge(p) == 0) {
            *e = 0;
            asm { nop }
        }
        i++;
        asm { nop }
    }
}
