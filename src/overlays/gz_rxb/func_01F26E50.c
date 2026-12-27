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
f32 func_1BDA80(void);
f32 func_206960(void);
void func_1BDA40(f32, void *, s32, s32);
u8 func_287330(void);
void func_287220();
extern s32 D_01F27EE0;

void func_01F26E50(void) {
    s32 v;
    f32 f;

    v = func_1B8E10();
    if (v == 0xBA) {
        if ((*(volatile u32 *)0x011377FC >> 15) & 1) {
            if (!(func_1BDA80() <= 2400.0f)) {
                *(volatile u32 *)0x011377FC |= 0x10000;
            }
        } else {
            f = (*(volatile f32 *)0x01137700 += func_206960());
            if (!(f <= 3.5f)) {
                func_1BDA40(0.0f, &D_01F27EE0, 0x11, V2001(0xEACC, 0xEAC4));
                *(volatile u32 *)0x011377FC |= 0x8000;
            }
        }
    } else if (v == 0xAC && func_287330() == 0 && ((*(volatile u32 *)V2001(0x011378C8, 0x11378C4) >> V2001(1, 12)) & 1) &&
               !((*(volatile u32 *)0x011377EC >> 3) & 1)) {
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEAC5, 0xEABD), 0, 0, 0);
    }
}
