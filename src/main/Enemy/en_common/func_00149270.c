/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline f32 dist3(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s8 p[0x10]; s16 kind; s8 p12[0xE]; f32 pos[4]; } S; typedef struct { s8 p[0x10]; s32 flags; s32 p14[3]; S *scp; s8 p24[0x58]; f32 eye; } E;
typedef struct { s32 hit; s32 p4[3]; union { S *p; f32 v[4]; } u; f32 pos[4]; } H;
extern H D_0058B2F0;
s32 func_0014B5E0(f32 *, f32 *, f32); void func_0013B9F0(H *, void *, f32 *, f32 *, s32);
f32 func_00149270(E *dp, f32 *sp, f32 *ep) {
    H *res;
    s32 f;
    f32 cp[4];
    res = &D_0058B2F0;
    f = 0;
    cpv(cp, ep);
    if (func_0014B5E0(sp, cp, dp->eye)) {
        f = 1;
    }
    func_0013B9F0(res, dp->scp, sp, cp, 2);
    if (res->hit == 0) {
        if (f) {
            return dist3(sp, cp);
        }
        return -dist3(sp, cp);
    }
    if (res->hit == 3) {
        if (res->u.p->kind < V2001S(0x12F, 0x12F, 0x12E) && !(dp->flags & 0x200)) {
            return -dist3(sp, res->u.p->pos);
        }
        return dist3(sp, res->pos);
    }
    return dist3(sp, res->u.v);
}
