/* sh2gfw_ALLInit_SpotMan (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, exact) */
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
extern s16 D_003A7EA0;
extern s16 D_003A7EA2;
extern s16 D_003A7EA4;
extern s16 D_003A7EA6;
extern s16 D_003A7EA8;
extern s16 D_003A7EAA;
extern s16 D_003A7EAC;
extern s16 D_003A7EAE;
extern s16 D_003A7EB0;
extern s16 D_003A7EB2;
extern s16 D_003A7EB4;
extern s16 D_003A7EB8;
extern s16 D_003A7EBA;
extern s16 D_003A7EBC;
extern s16 D_003A7EBE;
extern s32 D_003A7EC0;
extern s32 D_003A7EC4;
extern s32 D_003A7EC8;
extern s32 D_003A7ECC;
extern s32 D_003A7ED0;
extern s32 D_003A7ED4;
extern s32 D_003A7ED8;
extern s32 D_003A7EDC;
extern s32 D_003A7EE0;

void func_00283D20(void) {
    D_003A7EA0 = 0;
    D_003A7EA2 = 0;
    D_003A7EA4 = 0;
    D_003A7EA6 = 0;
    D_003A7EA8 = 0;
    D_003A7EAA = 0x3C;
    D_003A7EAC = 1;
    D_003A7EAE = 0;
    D_003A7EB0 = 0x78;
    D_003A7EB2 = 0;
    D_003A7EB4 = 0;
    D_003A7EB8 = 3;
    D_003A7EBA = 0;
    D_003A7EBC = 0x64;
    D_003A7EBE = 0;
    D_003A7EC0 = 0;
    D_003A7EC4 = 0x40E00000;
    D_003A7EC8 = 0x3A83126F;
    D_003A7ECC = 0;
    D_003A7ED0 = 0x44BB8000;
    D_003A7ED4 = 0x3A83126F;
    D_003A7ED8 = 0;
    D_003A7EDC = 0x3F800000;
    D_003A7EE0 = 0x3F800000;
}
