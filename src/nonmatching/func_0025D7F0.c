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
s32 func_001C4AC0();
s32 func_001C7040();
M2C_UNK func_0025D740();
M2C_UNK func_0025D770();
extern s32 D_0058B548;

s32 func_0025D7F0(s32 *arg0) {
    s32 temp_a3;
    s32 var_v0;

    if (arg0 == NULL) {
        func_0025D740();
        return -1;
    }
    func_0025D770(*arg0);
    temp_a3 = func_001C4AC0(M2C_ERROR(/* Read from unset register $a3 */));
    asm { nop }
    if (D_0058B548 != 0) {
        if (temp_a3 != 0) {
            var_v0 = func_001C7040(temp_a3);
        } else {
            var_v0 = -1;
        }
        return var_v0;
    }
    if (temp_a3 != 0) {
        return func_001C7040(temp_a3);
    }
    return -1;
}
