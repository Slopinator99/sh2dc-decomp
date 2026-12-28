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
#pragma opt_common_subs on

extern volatile s32 D_01F2E9B8;
extern volatile s32 D_01F2E9B0;
extern volatile s32 D_01F2E9D0;
extern volatile s32 D_01F2E9C8;
extern f32 D_1144FB0;
extern volatile u32 D_1144FB8;
extern f32 D_2D6B38;
extern f32 D_01F2E910[4];
extern f32 D_01F2E920[4];
extern s32 D_01F2E930;
void func_17C370(f32);
void func_17C350(f32);
void func_17C360(f32);
void func_183A40(s32 *, s32 *);

void func_01F2AAB0(void) {
    if (D_01F2E9B8 != 0) {
        D_01F2E9B0 = D_01F2E9B0 + 1;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        if (D_1144FB0 < 294.0f) {
            if (D_01F2E9B0 >= 2) {
                D_01F2E9B0 = 1;
            }
        } else if (D_01F2E9B0 < 2) {
            D_01F2E9B0 = 2;
        }
#endif
        D_01F2E9B8 = 0;
    } else if (D_1144FB8 & 1) {
        D_01F2E9B8 = 1;
    } else {
        D_01F2E9B8 = 0;
    }
    func_17C370(0.0f);
    switch (D_01F2E9B0) {
    case 0:
    case 1:
        func_17C350(D_01F2E910[0]);
        func_17C360(D_01F2E920[0]);
        D_2D6B38 = D_01F2E910[0];
        break;
    case 2:
        func_17C350(D_01F2E910[1]);
        func_17C360(D_01F2E920[0]);
        D_2D6B38 = D_01F2E910[1];
        func_183A40(&D_01F2E930, &D_01F2E930);
        break;
    case 3:
        func_17C350(D_01F2E910[2]);
        func_17C360(D_01F2E920[2]);
        D_2D6B38 = D_01F2E910[2];
        break;
    case 4:
    default:
        func_17C350(D_01F2E910[3] - 1000.0f);
        func_17C360(D_01F2E920[3]);
        D_2D6B38 = D_01F2E910[2];
        break;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    D_01F2E9D0 = 0;
    D_01F2E9C8 = 0;
#endif
}
