/* Water02_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
#include "Effect2/hh_class_water_02.h"

/* Object_Initialize (src/Effect2/hh_class_water_02.c, beta debug symbols, exact) */
typedef struct { __int128 v; } Q16;
extern Q16 _area00_view_list;
extern char *D_0039B770;
void sceVu0CopyVector();

int Water02_Object_Initialize(HH_Object_Water_02 *a0) {
    Q16 loc;

    *(int *)&a0->Timer = 0;
    ((HH_Object_Water_02 *)a0)->Motion_Step = 0;
    loc = _area00_view_list;
    sceVu0CopyVector((char *)a0 + 0x20, &loc);
    *(int *)&((HH_Object_Water_02 *)a0)->Area_WavePostTime[0] = 0;
    ((char *)((HH_Object_Water_02 *)a0)->pArea_Grid_Y_Value_Table[0]) = (char *)a0 + 0x6C0;
    D_0039B770 = (char *)a0 + 0x6C0;
    return 1;
}
