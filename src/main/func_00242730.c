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
M2C_UNK func_002425B0();
M2C_UNK func_002425C0();
extern s32 D_002D48F0;
extern s32 D_002D48F4;
extern s32 D_002D48F8;
extern s32 D_002D48FC;
extern s32 D_002D4900;
extern s32 D_002D4904;
extern s32 D_002D4908;
extern s32 D_002D490C;
extern s32 D_002D4910;
extern s32 D_002D4914;
extern s32 D_002D4918;
extern s32 D_002D491C;
extern s32 D_002D4920;
extern s32 D_002D4924;
extern s32 D_002D4928;
extern s32 D_002D492C;

void func_00242730(void) {
    D_002D48F0 = 0x10181818;
    D_002D48F4 = 0x10000000;
    D_002D48F8 = 0x10181818;
    D_002D48FC = 0x10000000;
    D_002D4900 = 0x10000000;
    D_002D4904 = 0x10181818;
    D_002D4908 = 0x10181818;
    D_002D490C = 0x10000000;
    D_002D4910 = 0x10000000;
    D_002D4914 = 0x10181818;
    D_002D4918 = 0x10000000;
    D_002D491C = 0x10181818;
    D_002D4920 = 0x10181818;
    D_002D4924 = 0x10000000;
    D_002D4928 = 0x10000000;
    D_002D492C = 0x10181818;
    func_002425C0();
    func_002425B0();
}
