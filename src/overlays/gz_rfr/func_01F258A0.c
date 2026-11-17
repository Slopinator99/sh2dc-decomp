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

s32 func_1BDA30(void);
s32 func_2C1C60(f32);
void func_180E90();
void func_1816A0();
extern f32 D_01F25D10;
extern f32 D_01F25D18;

void func_01F258A0(void) {
    s32 a;
    s32 m;

    if (func_1BDA30() == 0x53) {
        a = func_2C1C60(D_01F25D10);
        func_180E90(a, func_2C1C60(D_01F25D18));
    } else if ((m = *(volatile s32 *)0x0064F9B0) == 3) {
        func_1816A0(m);
    }
}
