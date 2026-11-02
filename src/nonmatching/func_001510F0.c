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
M2C_UNK func_00146BD0();
s32 func_00146C30();
M2C_UNK func_0014AAD0();
M2C_UNK func_0014AB10();
M2C_UNK func_0014AB70();
extern s32 D_011377DC;

void func_001510F0(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        M2C_FIELD(arg0, s16 *, 0xC) = 0x200;
        func_00146BD0(0x5A);
        func_0014AB10();
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) | 8;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    if (func_00146C30(arg0) <= 0) {
        func_0014AB70();
        func_0014AAD0();
        D_011377DC |= 0x400000;
    }
}
