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
extern s32 D_011C17D0;
extern s32 D_011C17D4;
extern s32 D_011C17D8;
extern s32 D_011C17EC;
extern s32 D_011C17F0;
extern s32 D_011C17F4;
extern s32 D_011C17FC;
extern s32 D_011C1800;
extern s32 D_011C1804;
extern s32 D_011C1808;
extern s32 D_011C180C;
extern s32 D_011C1810;
extern s32 D_011C1814;
extern s32 D_011C1818;
extern s32 D_011C181C;

void func_001F5A90(void) {
    D_011C17D0 = 0x40000;
    D_011C17D4 = 0x10000;
    D_011C17D8 = 8;
    D_011C1810 = 4;
    D_011C17EC = 0x80000;
    D_011C17F0 = 0x20000;
    D_011C17F4 = 0x40000;
    D_011C17FC = 0x10000;
    D_011C1808 = 0;
    D_011C1804 = 8;
    D_011C1800 = 0;
    D_011C180C = 1;
    D_011C1814 = 0;
    D_011C1818 = 0;
    D_011C181C = 0;
}
