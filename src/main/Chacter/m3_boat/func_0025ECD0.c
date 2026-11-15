/* BoatSetHeight (src/Chacter/m3_boat.c, beta debug symbols, align) */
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
extern s8 *D_003FF780;
extern f32 D_0120D530;

void func_0025ECD0(s8 *arg0) {
    M2C_FIELD(arg0, f32 *, 0x24) = 500.0f * (7.38f + D_0120D530);
    if (M2C_FIELD(D_003FF780, s32 *, 4) & 0x20000) {
        M2C_FIELD(arg0, s32 *, 0xA8) = 0xC61C4000;
        M2C_FIELD(arg0, s32 *, 0xA4) = 0xC61C4000;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0xC61C4000;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0xC61C4000;
}
