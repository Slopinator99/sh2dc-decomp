/* CFLAGS: -O3,p */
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
s32 func_002A9050();
s32 func_002A90A0(s32, void *);

s32 func_001E9FD0(s32 arg0) {
    struct { M2C_UNK f30; u8 p34[8]; M2C_UNK f3C; u8 padZ0[0x10]; } sp30_s;
    s32 n;

    if (func_002A90A0(arg0, &sp30_s.f30) != -1) {
        n = sp30_s.f3C;
        if (n > 0) {
            do {
                if (func_002A9050(arg0) == -1) {
                    break;
                }
            } while (--n > 0);
        }
    }
    return arg0;
}
