/* init_PS2 (src/sh2gfw_all_sysinit.c, beta debug symbols, align) */
#include "version.h"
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
M2C_UNK func_002A7470();
M2C_UNK func_002A7610();
void func_002A84F0(u64);
M2C_UNK func_002BE870();
typedef int u128 __attribute__((mode(TI)));
extern u128 D_002D6ED0;

void func_001A68D0(void) {
    func_002A7610();
    func_002A7470(0, 1, PAL(2, 3), 0);
    func_002BE870();
    *(volatile s32 *)0x10000010 = 0x83;
    *(volatile s32 *)0x10000810 = 0x83;
    D_002D6ED0 = 0;
    *(volatile u64 *)0x12001080 = 0;
    func_002A84F0(~0x100ULL);
    *(volatile u64 *)0x12001000 = 3;
    *(volatile s32 *)0x10003C30 = 0;
    *(volatile s32 *)0x10003C20 = 6;
    *(volatile s32 *)0x10003010 = 4;
}
