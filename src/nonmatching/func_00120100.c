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
M2C_UNK func_0011F9D0();
M2C_UNK func_0011FCB0();
M2C_UNK func_0011FDD0();
M2C_UNK func_001200C0();
extern s8 *D_00406594;
extern s32 D_01144FB8;

void func_00120100(void) {
    s32 temp_a0;
    s8 *var_s0;

    var_s0 = D_00406594;
loop_10:
    if (var_s0 != NULL) {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 4);
        if (!(temp_a0 & 0x100) && ((temp_a0 & 0x10) || (temp_a0 & 0x40000))) {
            func_001200C0(var_s0, 0);
            if (M2C_FIELD(var_s0, s32 *, 0x18) != 0) {
                func_0011FDD0(var_s0);
            } else if (M2C_FIELD(var_s0, s32 *, 4) & 4) {
                func_0011F9D0(var_s0);
            } else {
                func_0011FCB0(var_s0);
            }
        }
        var_s0 = M2C_FIELD(var_s0, s8 **, 0x1DC);
        goto loop_10;
    }
    D_01144FB8 &= ~0x40;
}
