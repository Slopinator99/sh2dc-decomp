#include "Effect2/hh_class_water_02.h"
/* Object_Initialize (src/Effect2/hh_class_water_02.c, beta debug symbols, exact) */
typedef struct { __int128 v; } Q16;
extern Q16 _area00_view_list;
extern char *D_0039B770;
void func_002BDE38();

int func_0024FC30(HH_Object_Water_02 *a0) {
    Q16 loc;

    *(int *)&a0->ST_Defference[1] = 0;
    *(char *)((char *)a0 + 0x11) = 0;
    loc = _area00_view_list;
    func_002BDE38((char *)a0 + 0x20, &loc);
    *(int *)((char *)a0 + 0xF04) = 0;
    *(char **)((char *)a0 + 0xF00) = (char *)a0 + 0x6C0;
    D_0039B770 = (char *)a0 + 0x6C0;
    return 1;
}
