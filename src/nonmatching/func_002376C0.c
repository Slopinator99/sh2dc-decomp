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
M2C_UNK func_001C1890();
M2C_UNK func_002346E0();
extern s8 *D_011F3300;
extern u8 D_01236266;

void func_002376C0(void) {
    s32 temp_a3;
    s32 temp_s1;
    s32 var_s0;
    s8 temp_a0;
    s8 temp_a1;
    u8 var_v1;
    s8 *temp_a0_2;
    s8 *temp_a0_3;

    if ((M2C_FIELD(D_011F3300, s8 *, 0x2B509) == 0x1B) || ((M2C_FIELD(D_011F3300, s8 *, 0x2B506) < 2) && ((temp_a0 = M2C_FIELD(D_011F3300, s8 *, 0x2B507), (temp_a0 == 6)) || (temp_a0 == 0xB)))) {
        return;
    }
    if (D_01236266 == 0) {
        func_001C1890(0x80, 0x80, 0x80, 0x10);
    } else {
        func_001C1890(0x80, 0x80, 0x80, 0x1C);
    }
    temp_s1 = 0xA6 - M2C_BITWISE(s32, ((3.0f * (180.0f * M2C_FIELD(D_011F3300, f32 *, 0x2B510))) / 2.0f));
    var_s0 = -2;
loop_17:
    if (var_s0 < 3) {
        temp_a1 = M2C_FIELD(D_011F3300, s8 *, 0x2B50B);
        temp_a0_2 = (temp_a1 * 2) + D_011F3300;
        temp_a3 = var_s0 + M2C_FIELD(temp_a0_2, s16 *, 0x2B4FC);
        if ((temp_a3 >= 0) && (temp_a3 < M2C_FIELD(temp_a0_2, s16 *, 0x2B3A8))) {
            temp_a0_3 = (temp_a3 * 0x1C) + ((temp_a1 * 0xA26C) + D_011F3300);
            if (!(M2C_FIELD(temp_a0_3, u8 *, 0xCB71) & 0x80) && (M2C_FIELD(temp_a0_3, u16 *, 0xCB72) != 0)) {
                var_v1 = M2C_FIELD(temp_a0_3, u8 *, 0xCB6E);
                if (var_v1 == 0xFF) {
                    var_v1 = 0x50;
                }
                func_002346E0((var_v1 << 0x30) >> 0x30, ((temp_s1 + (var_s0 * 0x10E)) << 0x30) >> 0x30, D_011F3300, temp_a3);
            }
        }
        var_s0 += 1;
        goto loop_17;
    }
}
