/* shCdSeekW (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_001C71E0();
M2C_UNK func_001C7220();
s32 func_001C7AF0();
s32 func_001C80E0();
s32 func_001C81F0();
M2C_UNK func_001D1B60();
M2C_UNK func_002A9060();
extern s32 D_003663B0;
extern M2C_UNK D_003C3EF0;

s32 func_001C7D30(s32 a) {
    s32 r;
    u16 t;

    t = *(volatile u16 *)0x10001800;

    func_001C71E0();
    do {
        r = func_001C7AF0(a);
        if (r != 0) {
            func_002A9060(D_003663B0);
            r = func_001C81F0();
            break;
        }
        r = 0x31;
    } while (func_001C80E0(1) == 2);
    func_001C7220();
    func_001D1B60(2, &D_003C3EF0, (u16)(*(volatile u16 *)0x10001800 - t));
    return r;
}
