/* CFLAGS: -O2,p */
/* CurrentPosition_AreaIndex_Calculator (src/Effect2/hh_class_water_01.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)

void func_002BDDC0();
s32 func_002C1CF0(f32);

void func_0024EAB0(void *pThis, f32 *Current_Position, s32 *x, s32 *z) {
    f32 local[4];

    func_002BDDC0(local, (u8 *)pThis + 0x10, Current_Position);
    *x = func_002C1CF0(local[0] / 200.0f);
    *z = func_002C1CF0(local[2] / 200.0f);
}

