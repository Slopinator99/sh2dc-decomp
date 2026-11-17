/* CFLAGS: -O1,p */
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

typedef struct { __int128 v; } Q16;
void func_1D8F40();
extern Q16 D_01F25D90;
extern Q16 D_01F25DA0;

s32 func_01F25500(void) {
    Q16 a;
    Q16 b;
    Q16 *src;
    Q16 *pb;
    Q16 *pa;

    src = &D_01F25DA0;
    pb = &b;
    *pb = *src;
    src = &D_01F25D90;
    pa = &a;
    *pa = *src;
    func_1D8F40(0x209, 0, pa, pb, 0xF);
    return 1;
}
