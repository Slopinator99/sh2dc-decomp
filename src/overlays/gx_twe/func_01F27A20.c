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
#pragma opt_common_subs on

void func_1B7130();
extern volatile s32 D_01F2C818, D_01F2C830, D_01F2C828;
#define TWE_TIMER D_01F2C818
#define TWE_A D_01F2C830
#define TWE_B D_01F2C828

void func_01F27A20(void *p) {
    s32 m;
    s32 s;

    m = TWE_TIMER % 0xC1C;
    if (m < 1200) {
        TWE_A = 3;
    } else if (m < 1500) {
        TWE_A = 2;
    } else {
        TWE_A = 1;
    }
    s = TWE_A;
    if (s == 1) {
        func_1B7130(p, 0x1D, 2);
    } else if (s == 2) {
        func_1B7130(p, 0x1D, 1);
    } else if (s == 3) {
        func_1B7130(p, 0x1D, 0);
    } else {
        func_1B7130(p, 0x1D, 5);
    }
    m = TWE_TIMER % 0xC1C;
    if (m < 1800) {
        TWE_B = 1;
    } else if (m < 2700) {
        TWE_B = 0;
    } else {
        TWE_B = 1;
    }
    s = TWE_B;
    if (s == 1) {
        func_1B7130(p, 0x1D, 3);
    } else {
        func_1B7130(p, 0x1D, 4);
    }
}
