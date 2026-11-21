/* CFLAGS: -O2,p */
/* NON_MATCHING: the original keeps `slt at; bnez` around an empty if (arg0 < 0); auto_fix 28 -> 22 */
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
s32 func_002428A0(s8 *, s32);
void func_00264280(s32, s8 *, s32);
extern s32 D_011F5D00[];
extern s8 D_011F5D40[];

void func_002428D0(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p;

    if (arg0 < 0) {
        asm { nop }
    }
    func_00264280(0, NULL, 0);
    p = D_011F5D40 + (arg0 << 11);
    D_011F5D00[arg0] = func_002428A0(p, arg1);
    func_00264280(arg2, p, D_011F5D00[arg0]);
}
