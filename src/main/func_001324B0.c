/* CFLAGS: -O2,p */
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
extern s32 D_004C1280;
extern s32 D_004C1284[];
s32 func_00131FB0(s32, s32, s32, s32);
s32 func_001324B0(s32 flag, s32 a, s32 b, s32 c, s32 key) {
    s32 i;
    s32 v;

    if (flag != 0) {
        for (i = 0; i < 0x20; i++) {
            v = D_004C1284[i * 4];
            if (v == key) {
                break;
            }
        }
        if (i == 0x20) {
            return -1;
        }
    } else {
        i = D_004C1280 - 1;
    }
    return func_00131FB0(i, a, b, c);
}
