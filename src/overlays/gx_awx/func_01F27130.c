/* CFLAGS: -O1,p */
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

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
s32 func_11ED60();
void func_1D16A0();
extern u8 D_01F27D90;
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F27130(void) {
    Req r;

    r.a = 0;
    switch (func_1B8E10()) {
    case 0x22:
        func_1B7130(&r, 0x4E, ((*(volatile u32 *)0x011377C0 >> 14) & 1) ? 0 : 1);
        break;
    case 0x24:
#ifndef VERSION_2001
        func_1B7130(&r, 0x57, -1);
#endif
        if (!((*(volatile u32 *)0x011377B8 >> 21) & 1) || ((*(volatile u32 *)0x011377BC >> 13) & 1)) {
            func_1B7130(&r, 0x57, 0);
        }
        if (func_11ED60(0x71C, 0) == 0 && func_11ED60(0x71C, 1) != 0) {
            func_1D16A0(0, 0x71C, 1);
        }
#ifndef VERSION_2001
        if (D_01F27D90) {
            func_1B7130(&r, 0x57, 1);
        }
#endif
        break;
    }
    func_1B71B0(&r);
#ifndef VERSION_2001
    D_01F27D90 = 1;
#endif
}
