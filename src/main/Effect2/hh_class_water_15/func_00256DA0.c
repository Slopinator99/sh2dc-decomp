/* CFLAGS: -O2,p */
/* CurrentPosition_AreaIndex_Calculator (src/Effect2/hh_class_water_15.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void func_002BDDC0();
s32 func_002C1CF0(f32);

void func_00256DA0(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    func_002BDDC0(local, (u8 *)pThis + 0x10, Current_Position);
    *x = func_002C1CF0(local[0] / 100.0f);
    *z = func_002C1CF0(local[2] / 100.0f);
}

