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
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
M2C_UNK func_002BDE38();
extern s8 *D_0039B940;
extern s8 *D_0039B990;
extern V D_011F6660;

s32 func_00251110(s8 *arg0) {
    V sp20;
    s8 *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x14) = 0x42200000;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    sp20 = D_011F6660;
    func_002BDE38(arg0 + 0x20, &sp20);
    M2C_FIELD(arg0, s32 *, 0x1CF8) = 0;
    temp_v0 = arg0 + 0x6C0;
    M2C_FIELD(arg0, s8 **, 0x1CF4) = temp_v0;
    D_0039B940 = temp_v0;
    D_0039B990 = arg0 + 0x20;
    return 1;
}
