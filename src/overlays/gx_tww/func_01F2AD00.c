/* CFLAGS: -O1,p */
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
#include "version.h"
#define NULL ((void *)0)

void func_17C370(f32);
void func_17C350(f32);
void func_17C360(f32);
extern f32 D_01F2E910;
extern f32 D_01F2E914;
extern f32 D_01F2E918;
extern f32 D_01F2E91C;
extern f32 D_01F2E924;
extern f32 D_01F2E92C;

#if VERSION_PAL
extern volatile s32 D_01F2E9C8;
extern volatile s32 D_01F2E9D0;

void func_01F2AD00(void) {
    f32 f;

    func_17C370(0.0f);
    if (D_01F2E9C8 != 0) {
        D_01F2E9D0 = D_01F2E9D0 + 1;
        D_01F2E9C8 = 0;
        f = *(volatile f32 *)0x01144FB0;
        if (f < 960.0f && D_01F2E9D0 == 1) {
            D_01F2E9D0 = 0;
        } else if (f < 1440.0f && D_01F2E9D0 >= 2) {
            D_01F2E9D0 = 1;
        }
    } else if (*(volatile u32 *)0x01144FB8 & 1) {
        D_01F2E9C8 = 1;
    } else {
        D_01F2E9C8 = 0;
    }
    switch (D_01F2E9D0) {
    case 0:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E91C - 1000.0f);
        func_17C360(D_01F2E92C);
        break;
    case 1:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E910);
        func_17C360(D_01F2E924);
        break;
    default:
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E914);
        func_17C360(D_01F2E92C);
        break;
    }
}
#else
void func_01F2AD00(void) {
    f32 f;

    func_17C370(0.0f);
    f = *(volatile f32 *)0x01144FB0;
    if (f < 968.0f) {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E91C - 1000.0f);
        func_17C360(D_01F2E92C);
    } else if (f < 1463.0f) {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E910);
        func_17C360(D_01F2E924);
    } else {
        *(volatile f32 *)0x002D6B38 = D_01F2E918;
        func_17C350(D_01F2E914);
        func_17C360(D_01F2E92C);
    }
}
#endif
