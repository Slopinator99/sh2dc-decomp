/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 a, b, c, d; f32 unk4; f32 unk8; } L;
extern L D_0104C9D0; extern u32 D_01137C60; extern s32 D_0104C960[];
void func_0018B0E0(void); s32 func_0017BB80(void); s32 func_0018DA40(L *); s32 func_0018D9F0(void); void *func_0018BAD0();
void *func_0018B880(void) {
    f32 rate;
    s32 vis;
    *(volatile u32 *)0x10000000;
    func_0018B0E0();
    if (D_0104C9D0.c == 0) {
        return 0;
    }
    D_0104C9D0.c = 0;
    if (D_0104C9D0.a != 0) {
        return 0;
    }
    if (((D_01137C60 >> V2001(18, 15)) & 1) == 0 && func_0017BB80()) {
        return 0;
    }
    vis = func_0018DA40(&D_0104C9D0);
    rate = 0.3 * (vis ? D_0104C9D0.unk4 - D_0104C9D0.unk8 : -D_0104C9D0.unk8);
    D_0104C9D0.unk8 = D_0104C9D0.unk8 + rate;
    if (func_0018D9F0() == 0) {
        D_0104C9D0.unk8 = 0.0f;
        vis = 0;
    }
    return func_0018BAD0(vis, &D_0104C9D0, D_0104C960, 0);
}
