/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 x, y, z; } S;
extern S *D_003FF780; S *func_0011ED60(s32, s32);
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
#if defined(VERSION_2001) && !defined(VERSION_PAL)
static inline S *player(void) {
    S *p;
    if ((p = func_0011ED60(0x100, -1)) == 0) {
        p = func_0011ED60(0x101, -1);
    }
    return p;
}
#endif
S *func_00126B50(S *s, u32 type) {
    S *p2;
    f32 s2;
    f32 s1;
    f32 v1[4];
    f32 v2[4];
    S *p1;

    switch (type) {
    case 1:
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        return player();
#else
        return D_003FF780;
#endif
    case 2:
        return func_0011ED60(0x105, -1);
    default:
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        p1 = func_0011ED60(0x100, -1);
        if (p1 == 0) {
            p1 = func_0011ED60(0x101, -1);
        }
#else
        p1 = D_003FF780;
#endif
        p2 = func_0011ED60(0x105, -1);
        if (p1) {
            if (p2) {
                v1[0] = p1->x - s->x;
                v1[2] = p1->z - s->z;
                v2[0] = p2->x - s->x;
                v2[2] = p2->z - s->z;
                s1 = len2(v1);
                s2 = len2(v2);
                p1 = s1 <= s2 ? p1 : p2;
                return p1;
            }
            return p1;
        }
        return p2 ? p2 : 0;
    }
}
