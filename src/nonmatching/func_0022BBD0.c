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
M2C_UNK func_00225270();
extern s8 *D_011F3300;
extern s32 D_011F3310;

void func_0022BBD0(s64 arg0, s64 arg1, s64 arg2) {
    s32 var_t1;
    s64 var_a3;
    s8 *var_t0;

    D_011F3310 &= ~3;
    var_a3 = (arg0 << 0x38) >> 0x38;
    var_t0 = D_011F3300 + (var_a3 * 0xA26C) + 0xCB6C;
    var_t1 = 0;
loop_5:
    if (var_t1 >= 0x5CD) {

    } else {
        var_a3 = M2C_FIELD(var_t0, u8 *, 0);
        if ((var_a3 == ((arg1 << 0x38) >> 0x38)) && (var_a3 = M2C_FIELD(var_t0, u8 *, 1), (var_a3 == ((arg2 << 0x38) >> 0x38)))) {
            M2C_FIELD(D_011F3300, s8 **, 0x2BA30) = var_t0;
        } else {
            var_t1 += 1;
            var_t0 += 0x1C;
            goto loop_5;
        }
    }
    if (var_t1 == 0x5CD) {
        D_011F3310 |= 2;
        return;
    }
    if (M2C_FIELD(var_t0, u8 *, 5) & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    func_00225270(0xA, arg0, ((((arg2 << 0x38) >> 0x38) + (((arg1 << 0x38) >> 0x38) * 0xF)) << 0x30) >> 0x30, var_a3);
}
