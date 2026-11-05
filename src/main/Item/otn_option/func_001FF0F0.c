/* KeyConfigPitureStart (src/Item/otn_option.c, beta debug symbols, align) */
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
M2C_UNK shQzero();
M2C_UNK PictureLoadImage();
s32 func_001EC130();
extern s32 D_011C1720;
extern s32 D_011C1724;
extern s32 D_011C1728;
extern u8 D_011C174F;
extern s8 D_011C1750;
extern s8 D_011C1751;
extern s8 D_011C1752;
extern s8 D_011C1753;
extern u8 D_011C1754;
extern s16 D_011C1762;

void KeyConfigPitureStart(void) {
    PictureLoadImage(func_001EC130(), 0, -1, -1);
    shQzero(&D_011C1720, 0x44);
    D_011C1720 = func_001EC130();
    D_011C1724 = -1;
    D_011C1728 = -1;
    D_011C1762 |= 1;
    D_011C174F = 0x80;
    D_011C1750 = 0;
    D_011C1751 = 1;
    D_011C1752 = 0;
    D_011C1753 = 1;
    D_011C1754 = 0x80;
    D_011C1762 |= 0x20;
}
