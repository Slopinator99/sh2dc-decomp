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
M2C_UNK func_00175B70();
M2C_UNK func_001B8BE0();
s32 func_001EC130();
extern s32 D_01181290;
extern s32 D_01181294;
extern s32 D_01181298;
extern u8 D_011812BF;
extern s8 D_011812C0;
extern s8 D_011812C1;
extern s8 D_011812C2;
extern s8 D_011812C3;
extern u8 D_011812C4;
extern s16 D_011812D2;

void func_001EA710(void) {
    func_001B8BE0(func_001EC130(), 0, -1, -1);
    func_00175B70(&D_01181290, 0x44);
    D_01181290 = func_001EC130();
    D_01181294 = -1;
    D_01181298 = -1;
    D_011812D2 |= 1;
    D_011812BF = 0x80;
    D_011812C0 = 0;
    D_011812C1 = 1;
    D_011812C2 = 0;
    D_011812C3 = 1;
    D_011812C4 = 0x80;
    D_011812D2 |= 0x20;
}
