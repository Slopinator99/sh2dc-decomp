/* CFLAGS: -O2,p */
#include "version.h"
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
M2C_UNK func_001CD840(s32, s16, s32);
M2C_UNK func_001CE990();
M2C_UNK func_001CEB10();
M2C_UNK func_001CEFB0();
extern s16 D_003669C8;
extern s16 D_003669CA;
extern s32 D_0117FD08;

#if defined(VERSION_PAL) || defined(VERSION_KR)
void func_001CE6F0(s32 mode) {
#else
void func_001CE6F0(void) {
#endif
    M2C_UNK var_a0;

    func_001CEFB0(D_0117FD08);
    D_003669CA -= 7;
    func_001CEB10(0xB);
    if (D_0117FD08 == 1) {
        var_a0 = -0xF4;
        D_003669C8 = 0x1FC;
    } else {
        var_a0 = -0xC6;
        D_003669C8 = 0x198;
    }
    func_001CD840(var_a0, (D_0117FD08 << 5) + 0x1E, 0xB);
    D_003669CA += 7;
#if defined(VERSION_PAL) || defined(VERSION_KR)
    if (mode != 2) {
        func_001CD840(-0xB4, 0x3B, 0x13);
    }
    if (mode != 1) {
        func_001CD840(-0x94, 0x5B, 0x14);
    }
#else
    func_001CD840(-0xB4, 0x3B, 0x13);
    func_001CD840(-0x94, 0x5B, 0x14);
#endif
    func_001CE990(0);
}
