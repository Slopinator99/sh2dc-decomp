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
extern s32 D_011F3300;
extern s32 D_011F3310;

void func_0022C110(s64 arg0, s64 arg1, s64 arg2) {
    s32 var_t1;
    s64 temp_t2;
    s64 temp_t3;
    s64 temp_v1;
    s8 *temp_t0;

    D_011F3310 &= ~3;
    temp_v1 = (arg0 << 0x38) >> 0x38;
    if (temp_v1 != 2) {
        temp_t2 = (arg1 << 0x38) >> 0x38;
        if (M2C_FIELD((temp_t2 + ((temp_v1 * 0x63) + D_011F3300)), s8 *, 0x2B3B1) != 7) {
            var_t1 = 0;
loop_8:
            if (var_t1 >= M2C_FIELD(((temp_v1 * 2) + D_011F3300), s16 *, 0x2B3A8)) {
                goto block_9;
            }
            temp_t0 = (signed char *)((var_t1 * 0x1C) + ((temp_v1 * 0xA26C) + D_011F3300));
            if (M2C_FIELD(temp_t0, u8 *, 0xCB6C) == temp_t2) {
                temp_t3 = (arg2 << 0x38) >> 0x38;
                if ((M2C_FIELD(temp_t0, u8 *, 0xCB6D) != temp_t3) && (M2C_FIELD(temp_t0, u16 *, 0xCB72) != 0)) {
                    func_00225270(0xE, arg0, ((temp_t3 + (temp_t2 * 0xF)) << 0x30) >> 0x30, arg0);
                    return;
                }
            }
            var_t1 += 1;
            goto loop_8;
        }
block_9:
        func_00225270(0xF, arg0, (arg1 << 0x38) >> 0x38, arg0);
    }
}
