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
extern s8 D_011C1BD0;
extern s8 D_011C1BD1;
extern s32 D_011C1BD4;
extern s32 D_011C1BD8;
extern s32 D_011C1BFC;
extern s8 D_011C1C00;
extern s8 D_011C1C01;
extern s32 D_011C1C04;
extern s32 D_011C1C08;
extern s32 D_011C1C2C;
extern s32 D_011C1C7C;
extern s32 D_011C1C80;
extern s32 D_011C1C88;
extern u8 D_01236254;

void func_00206DF0(void) {
    switch (D_01236254) {
    case 1:
    case 0:
        D_011C1C80 = 0x43200000;
        D_011C1C7C = 0x43200000;
        break;
    case 3:
    case 2:
        D_011C1C80 = 0x42A00000;
        D_011C1C7C = 0x42A00000;
        break;
    }
    D_011C1C88 = 0x258;
    D_011C1C00 = 1;
    D_011C1BD0 = 1;
    D_011C1C04 = 2;
    D_011C1BD4 = 2;
    D_011C1C08 = 6;
    D_011C1BD8 = 6;
    D_011C1C01 = 3;
    D_011C1BD1 = 3;
    D_011C1C2C = 0x43160000;
    D_011C1BFC = 0x43160000;
}
