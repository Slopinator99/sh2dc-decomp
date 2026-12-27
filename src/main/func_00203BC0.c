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
M2C_UNK func_001075C0();
M2C_UNK func_00201B40();
extern M2C_UNK D_003FF800;
extern M2C_UNK D_003FF804;
extern s32 D_003FF810;
extern s32 D_003FFC94;
extern s32 D_003FFC98;

void func_00203BC0(void) {
    func_00201B40();
    if (D_003FF810 & 1) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        func_001075C0(&D_003FF804, 0x20);
        func_001075C0(&D_003FF804, 0x2000);
#endif
        func_001075C0(&D_003FF800, 0x20);
        func_001075C0(&D_003FF800, 0x2000);
        if (D_003FFC94 <= D_003FFC98 / 3) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
            func_001075C0(&D_003FF804, 0x4000);
#endif
            func_001075C0(&D_003FF800, 0x4000);
        }
    }
}
