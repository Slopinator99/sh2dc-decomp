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
M2C_UNK func_0019B0A0();
void func_001F0D00(s32, f32);
M2C_UNK func_00206880();
M2C_UNK func_00280AA0();
M2C_UNK func_00280B50();
s32 func_00280CC0();
s32 func_002819A0();
M2C_UNK func_002819C0();
M2C_UNK func_002819F0();
extern M2C_UNK D_003D2B40;
extern s32 D_0120E360;
extern s32 D_01221E70;
extern s32 D_01221E78;

s32 func_0027D6A0(void) {
    s32 var_s0;

    var_s0 = 0;
    if (D_01221E70 == 0) {
        func_001F0D00(5, 0.0f);
        func_00280AA0();
        func_002819C0(0);
        do {
            func_002819F0();
            func_00280B50(2, 0, 0);
            if ((s32)D_0120E360 != (s32)&D_003D2B40) {
                func_0019B0A0();
            }
        } while (func_00280CC0() != 0);
        if (func_002819A0() == 1) {
            var_s0 = -1;
        } else {
            var_s0 = 0;
            asm { nop }
        }
        D_01221E78 = var_s0;
    }
    func_00206880(2);
    return var_s0;
}
