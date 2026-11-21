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
M2C_UNK func_001E9DF0();
s32 func_002A8F10();
M2C_UNK func_002A9060();

s32 func_00191090(s8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_s1;
    s32 var_v1;

    if (func_002A8F10() == M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    temp_s2 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x44);
loop_3:
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    func_002A9060(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x40) = 2;
    var_a1 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    var_v1 = arg2;
    if (arg2 == -1) {
        var_v1 = temp_a0;
        asm { nop }
    }
    M2C_FIELD(arg0, s32 *, 0x48) = var_v1;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_a0;
    M2C_FIELD(arg0, s32 *, 0x64) = var_a1;
    if (var_a1 == var_v1) {
        var_s1 = -1;
    } else {
        var_a1 = ((var_a1 - var_v1) * 2) < 0;
        temp_v0 = ((var_v1 - temp_a0) * 2) <= 0;
        if ((var_a1 != 0) && (temp_v0 != 0)) {
            var_s1 = -2;
        } else if (temp_v0 == 0) {
            var_s1 = 0;
        } else {
            var_s1 = 1;
            asm { nop }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x54) = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x58) = var_s1;
    if (var_s1 < 0) {
        if (arg1 != 0) {

        } else {
            M2C_FIELD(arg0, s32 *, 0x40) = 5;
            func_001E9DF0(M2C_FIELD(arg0, s32 *, 0), var_a1);
            M2C_FIELD(arg0, s32 *, 0x40) = 6;
            M2C_FIELD(arg0, s32 *, 0x40) = 7;
            func_002A9060(temp_s2);
            func_001E9DF0(temp_s2);
            M2C_FIELD(arg0, s32 *, 0x40) = 8;
            goto loop_3;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 3;
    func_001E9DF0(M2C_FIELD(arg0, s32 *, 0), var_a1);
    M2C_FIELD(arg0, s32 *, 0x40) = 4;
    return var_s1;
}
