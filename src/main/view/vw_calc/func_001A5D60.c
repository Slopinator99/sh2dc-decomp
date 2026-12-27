/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
f32 func_00175220(f32, f32); f32 func_00175200(f32 *);
static inline f32 len3(register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 4(a)
        lwc1 f9, 8(a)
        mula.s r, r
        madda.s f8, f8
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline f32 len2(register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 8(a)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
f32 func_001A5D60(f32 *ang, f32 *vec) {
    f32 r;
    r = len3(vec);
    ang[0] = func_00175220(len2(vec), -vec[1]);
    ang[1] = func_00175200(vec);
    ang[2] = 0.0f;
    return r;
}
