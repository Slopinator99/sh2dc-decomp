/* CFLAGS: -O2,s */
#pragma fast_fptosi on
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
s32 func_00144AD0();
extern M2C_UNK D_002D4400;
extern s32 D_0058B338;

void func_00169D00(s8 *arg0) {
    s8 sp[24];
    M2C_UNK sp20;
    f32 var_f0;
    s32 temp_v0;

    M2C_FIELD(&sp20, long long *, 0) = M2C_FIELD(&D_002D4400, long long *, 0);
    M2C_FIELD(&sp20, f32 *, 0x10) = M2C_FIELD(&D_002D4400, f32 *, 0x10);
    temp_v0 = func_00144AD0(&sp20);
    var_f0 = M2C_FIELD(((temp_v0 * 4) + sp), f32 *, 0x20) * (0.6f + (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x16C) / 250.0f));
    switch (D_0058B338) {
    case 3:
        if (temp_v0 < 3) {
            var_f0 *= 0.8f;
        }
        break;
    case 1:
    case 0:
        if (temp_v0 >= 2) {
            var_f0 *= 1.2f;
        }
        break;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * var_f0));
    asm { nop }
    asm { nop }
}
