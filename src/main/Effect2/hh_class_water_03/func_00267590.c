/* CFLAGS: -O2,p */
/* Water03_CurrentPosition_AreaIndex_Calculator: the original name is static and used in several files, so the file stands in front of it */
/* CurrentPosition_AreaIndex_Calculator (src/Effect2/hh_class_water_03.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void sceVu0SubVector();
s32 fptoui(f32);

void Water03_CurrentPosition_AreaIndex_Calculator(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    sceVu0SubVector(local, (u8 *)pThis + 0x10, Current_Position);
    *x = fptoui(local[0] / 200.0f);
    *z = fptoui(local[2] / 200.0f);
}

