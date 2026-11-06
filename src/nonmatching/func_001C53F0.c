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
s32 func_001C4A00();
s32 func_001C65E0();
extern s32 D_00366234;

s32 func_001C53F0(s8 *arg0) {
    s32 (**var_s2)(s8 *);
    s32 (*temp_v0)(s8 *);
    s32 var_s0;

    var_s0 = 0;
    if (func_001C4A00() == 0) {
        var_s0 = 1;
    } else {
        var_s2 = D_00366200;
        if ((M2C_FIELD(arg0, s8 *, 0) & 0xF) && (func_001C65E0(M2C_FIELD(arg0, s32 *, 4)) != 0)) {
            switch (D_00366234) {
            case 1:
                var_s2 = &D_00366238;
                break;
            case 2:
                var_s2 = &D_00366278;
                break;
            }
        }
loop_11:
        temp_v0 = *var_s2;
        if (temp_v0 == NULL) {

        } else {
            var_s0 = temp_v0(arg0);
            if (var_s0 == 0) {
                var_s2 += 4;
                goto loop_11;
            }
        }
    }
    if (var_s0 == 0) {
        M2C_FIELD(arg0, s8 *, 0) = (M2C_FIELD(arg0, s8 *, 0) & ((-1 << 0x20) | 0xFF)) | (((0 << 0x28) >> 0x28) << 8);
        M2C_FIELD(arg0, s8 *, 0) = M2C_FIELD(arg0, s8 *, 0) & 0x7F;
        M2C_FIELD(arg0, s8 *, 0) = M2C_FIELD(arg0, s8 *, 0) | 0x40;
    }
    return var_s0;
}
