/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
static inline void copy(register void *d, register void *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 a[3]; s32 unkC; s32 b[4]; f32 unk20, unk24; s32 p28[2]; } T;
extern T D_00E55DC0[]; extern s16 D_00E55CCC[];
void func_00183D20(s32 i, void *a, void *b, f32 x, f32 y) {
    T *t = D_00E55DC0;
    t += i;
    D_00E55CCC[i] = 1;
    copy(t->b, a);
    copy(t, b);
    t->unk20 = x;
    t->unk24 = y;
    t->unkC = 0;
}
