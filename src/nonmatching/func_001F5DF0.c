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
M2C_UNK fontPrintStrNum();
M2C_UNK fontSetColorDirect();
extern s8 D_011C1788;
extern s8 D_011C1798;

void func_001F5DF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;

    temp_s0 = M2C_ERROR(/* Read from unset register $t0 */);
    if (((arg0 & 0xFF) == D_011C1798) && (D_011C1788 != 0)) {
        fontSetColorDirect(0x20, 0x20, 0x20, 0xFF);
        fontPrintStrNum(arg1, arg2, arg3, temp_s0);
        fontSetColorDirect(0x60, 0x60, 0x60, 0xFF);
        fontPrintStrNum(arg1, arg2, arg3 - 2, temp_s0 - 2);
        return;
    }
    fontSetColorDirect(0x20, 0x20, 0x20, 0xFF);
    fontPrintStrNum(arg1, arg2, arg3, temp_s0);
}
