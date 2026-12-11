/* CFLAGS: -O2,p */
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
extern s32 D_004518A0;
extern s8 D_004518C0[];
extern s8 D_003B5180[];
void func_002BC6D0(s8 *, u64);
void func_002BC828(void *, void *, s32);
void func_002BC898(void *, s32);
void func_002BC6E0(void *);
void func_0012B800(void) {
    s8 pk[0x20];

    if (D_004518A0 == 0) {
        func_002BC6D0(pk, ((u64)D_004518C0 & 0x0FFFFFFFULL) | 0x20000000);
        func_002BC828(pk, D_003B5180, 0);
        func_002BC898(pk, 0);
        func_002BC6E0(pk);
        D_004518A0 = 1;
    }
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
    *(volatile s32 *)0x10008020 = 0;
    *(volatile s32 *)0x10008030 = (s32)D_004518C0;
    *(volatile s32 *)0x10008000 = 0x145;
    while (*(volatile s32 *)0x10008000 & 0x100) {
    }
}
