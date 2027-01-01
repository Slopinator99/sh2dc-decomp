/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u8 D_003FF7FA, D_003FF7FB, D_003FF7FC; extern f32 D_0120E358; extern s32 D_003FF808, D_003FF80C; extern void (*D_003A6830[])(f32 *);
s32 func_001EA680(f64, f64); void func_001075C0(void *, s32);
static inline f32 distxz(register f32 *a, register f32 *b) {
    register f32 d;
    asm {
        ASM_NOREORDER
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        sqrt.s d, d
        ASM_REORDER
    }
    return d;
}
f32 func_00279840(f32 *t) {
    void (*f)(f32 *);
    D_003FF7FC = 1;
    D_0120E358 = distxz(t, (f32 *)(ShVec4 *)&D_003FF780->pos);
    if (D_003FF7FA != 0) {
        if (D_0120E358 > 3500.0f) {
            if (D_003FF7FA != 2) {
                D_003FF7FB = D_003FF7FA;
                D_003FF7FA = 2;
            }
        } else if (func_001EA680(D_0120E358, 87.49999850988388)) {
            if (D_003FF7FA != 1) {
                D_003FF7FB = D_003FF7FA;
                D_003FF7FA = 1;
            }
        } else if (D_003FF7FA != 0) {
            D_003FF7FB = D_003FF7FA;
            D_003FF7FA = 0;
        }
    }
    if (D_003FF7FB != D_003FF7FA) {
        func_001075C0(&D_003FF808, 0x40);
        func_001075C0(&D_003FF80C, 0x40);
        D_003FF7FB = D_003FF7FA;
    }
    f = D_003A6830[D_003FF7FA];
    f(t);
    return D_0120E358;
}
