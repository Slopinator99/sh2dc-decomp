/* CFLAGS: -O1,p */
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
s16 func_00146B90();
void func_0014AB90(s32, f32, s32);
M2C_UNK func_0014ABC0(s32, s32, f32);
f32 func_001757A0();
s64 func_00206950();
extern s32 D_0058B2DC;

void func_0016D5C0(s8 *arg0) {
    s16 temp_v1;
    s64 var_s0;

    temp_v1 = M2C_FIELD(arg0, s16 *, 0xEC) - ((func_00206950() << 0x30) >> 0x30);
    M2C_FIELD(arg0, s16 *, 0xEC) = temp_v1;
    if (((temp_v1 << 0x30) >> 0x30) <= 0) {
        M2C_FIELD(arg0, s16 *, 0xEC) = func_00146B90(0x14);
        if (M2C_FIELD(arg0, s32 *, 0x10) & 0x1000) {
            do {
                var_s0 = (M2C_BITWISE(s64, (2.0f * func_001757A0())) << 0x38) >> 0x38;
            } while (var_s0 == M2C_FIELD(arg0, s8 *, 0xEE));
            func_0014AB90(((var_s0 << 0x38) >> 0x38) + 0x2FA8, (s32)(0.1f), M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
            func_0014ABC0(((var_s0 << 0x38) >> 0x38) + 0x2FA8, M2C_FIELD(arg0, s32 *, 0x20) + 0x20, 0.2f);
        } else {
            do {
                var_s0 = (M2C_BITWISE(s64, (8.0f * func_001757A0())) << 0x38) >> 0x38;
            } while (var_s0 == M2C_FIELD(arg0, s8 *, 0xEE));
            if (!(D_0058B2DC & 2)) {
                func_0014AB90(((var_s0 << 0x38) >> 0x38) + 0x2FA8, 0.1f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
            }
        }
        M2C_FIELD(arg0, s8 *, 0xEE) = var_s0;
    }
}
