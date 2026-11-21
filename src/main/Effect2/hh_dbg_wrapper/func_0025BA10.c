#pragma opt_common_subs on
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
s32 func_0025B950();
M2C_UNK func_0025B9E0(s32, s32, void *);
M2C_UNK func_0029AF08();
extern M2C_UNK D_003C90A0;
extern M2C_UNK D_003C90C0;
extern u32 D_011F68B0;
extern M2C_UNK D_011F68C0;
extern s32 D_011F68E8;

void func_0025BA10(void) {
    u32 temp_s0;

    temp_s0 = *(volatile s32 *)0x10000000 - D_011F68E8;
    if (D_011F68B0 < temp_s0) {
        D_011F68B0 = temp_s0;
    }
    if (func_0025B950(0, 0, 0x8000) != 0) {
        D_011F68B0 = 0;
    }
    func_0029AF08(&D_011F68C0, &D_003C90A0, temp_s0);
    func_0025B9E0(0x100, 0xE0, &D_011F68C0);
    func_0029AF08(&D_011F68C0, &D_003C90C0, D_011F68B0);
    func_0025B9E0(0x100, 0xD8, &D_011F68C0);
}
