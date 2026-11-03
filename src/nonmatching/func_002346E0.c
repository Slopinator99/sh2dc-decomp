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
void fontPrintStrWide();
unsigned short* fontGetMesAdr();
extern char D_01148FC0[];
extern int oddeven;
extern char D_011C1E80[];
extern int D_011F3310;

void func_002346E0(s32 arg0, s64 arg1) {
    s32 temp_s1;

    if (D_011F3310 & 0x40) {
        temp_s1 = M2C_FIELD(D_01148FC0, s32 *, 0x200AC);
        oddeven = 0x100;
        fontPrintStrWide(fontGetMesAdr(D_011C1E80, arg0 & 0xFFFF), 0x100, (arg1 << 0x30) >> 0x30, 0xB4, M2C_ERROR(/* Read from unset register $a4 */));
        oddeven = temp_s1;
    }
}
