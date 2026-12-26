/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 a, b; } V2; typedef struct { u16 fbp : 9; u16 r : 7; s16 p[3]; V2 disp; s8 p10[0x18]; } Env;
typedef struct { s8 p0[0x138C0]; s8 db[0x10]; Env d[3]; s8 p48[0xC8]; u16 fbp2 : 9; u16 r : 7; } W;
extern W *D_01222F00; extern V2 D_002D4B78; void func_002A7E48(void *, s32, s32, s32, s32, s32, s32); void func_002A92A0(s32);
void func_0027FA00(void) {
    func_002A7E48(D_01222F00->db, 0, 0x200, 0x200, 0, 0, 1);
    D_01222F00->d[0].disp = D_002D4B78;
    D_01222F00->d[1].disp = D_002D4B78;
    D_01222F00->d[1].fbp += 0x80;
    D_01222F00->d[2].fbp = D_01222F00->d[1].fbp;
    D_01222F00->fbp2 = D_01222F00->d[0].fbp;
#ifndef VERSION_PAL
    D_01222F00->d[0].fbp += 8;
    D_01222F00->d[1].fbp += 8;
#endif
    func_002A92A0(0);
}
