/* CC: ee-gcc -O2 -G8 */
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
s32 func_0029D2E0(f32, s32, s32, s32);
extern s32 D_003AE98C;

void func_0029F710(s8 *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s8 sp[80];
    s8 *sp0;
    s32 sp8;
    s16 spC;
    s8 *sp10;
    s32 sp14;
    s32 sp54;

    spC = 0x208;
    sp10 = arg0;
    sp14 = 0x7FFFFFFF;
    sp54 = D_003AE98C;
    sp0 = arg0;
    sp8 = 0x7FFFFFFF;
    func_0029D2E0(fparg0, sp, arg1, arg2);
    *sp0 = 0;
}
