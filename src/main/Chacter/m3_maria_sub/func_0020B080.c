/* mar_timer_set (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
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
extern s32 D_003FF8B4;
extern f32 D_011C1C64;
extern f32 D_011C1C68;
extern f32 D_011C1C70;
extern f32 D_011C1C74;
extern f32 D_011C1D80;

void mar_timer_set(s32 arg0) {
    switch (arg0) {
    case 0:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 1:
        D_011C1C64 = 0.0f;
        D_011C1C68 += D_011C1D80;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    case 2:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 += D_011C1D80;
        D_011C1C70 = 0.0f;
        break;
    case 3:
        D_011C1C64 += D_011C1D80;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 += D_011C1D80;
        break;
    case 4:
        D_011C1C64 = 0.0f;
        D_011C1C68 = 0.0f;
        D_011C1C74 = 0.0f;
        D_011C1C70 = 0.0f;
        break;
    }
    if (D_003FF8B4 == 0x46) {
        D_011C1C64 = 0.0f;
    }
}
