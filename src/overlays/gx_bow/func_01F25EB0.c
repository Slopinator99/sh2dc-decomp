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

extern volatile u32 D_11377C4;
extern volatile u32 D_11377C0;
extern volatile u32 D_11377F4;
extern s8 D_01F26688[];
s32 func_1B8E10(void);
void func_1BDA40(f32, void *, s32, s32);
void func_1BDA80(void);
u8 func_287330(void);
void func_287220();

void func_01F25EB0(void) {
    s32 v;

    v = func_1B8E10();
    if (v == 0xA) {
        if (!((D_11377C4 >> 1) & 1)) {
            func_1BDA40(0.0f, D_01F26688, 0xD, V2001(0xEA6D, 0xEA6A));
            D_11377C4 |= 2;
        }
        func_1BDA80();
    } else if (v == 0xB) {
        if (func_287330() == 0 && ((D_11377C0 >> 31) & 1) && !((D_11377F4 >> 4) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEA6E, 0xEA6B), 0, 0, 0);
            asm { nop }
        }
    }
}
