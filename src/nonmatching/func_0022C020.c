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

void func_0022C020(s64 arg0, s64 arg1) {
    s8 *temp_a0;
    s8 *temp_a2;

    D_011F3310 &= ~3;
    temp_a0 = D_011F3300 + (((arg0 << 0x38) >> 0x38) * 0xA26C) + (((arg1 << 0x30) >> 0x30) * 0x1C);
    temp_a2 = temp_a0 + 0xCB6C;
    M2C_FIELD(D_011F3300, s8 **, 0x2BA30) = temp_a2;
    if (M2C_FIELD(temp_a2, u8 *, 5) & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    M2C_FIELD(D_011F3300, s8 *, 0x2B50B) = arg0;
    func_00225270(0xA, arg0, ((M2C_FIELD(temp_a2, u8 *, 1) + (M2C_FIELD(temp_a0, u8 *, 0xCB6C) * 0xF)) << 0x30) >> 0x30, D_011F3300);
}
