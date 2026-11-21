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
void func_00176040(u64, s32, s32, s32);
void func_001760A0(u64);
extern u64 *D_0064D810;

void func_00289F50(void) {
    u64 v;
    u64 *p;

    func_00176040(0x4400000000008000ULL, 0x5D10, 0x80000000, 0);
    v = 6;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x80000000ULL;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x70007000;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    v = 0x90009000ULL;
    p = D_0064D810;
    D_0064D810 = p + 1;
    *p = v;
    func_001760A0(v);
}
