/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0x7C]; f32 uB4; s8 pB8[8]; f32 uC0[4]; f32 uD0; s8 pD4[0xC]; f32 uE0[4]; } P; typedef struct { s32 hit; s32 p4[4]; f32 y; s8 p18[8]; f32 n[4]; } H;
extern H D_003FF980; extern f32 D_003FF7A4; extern u8 D_003FF7F1; extern s8 D_003FFCB8, D_003FFCAA; extern s32 D_003FF804;
void func_0013BA60(H *, P *, f32 *, f32 *); void func_00120040(P *, s32); f32 func_00206960(void); void func_001075C0(s32 *, s32); f32 func_00175220(f32, f32); f32 func_001751B0(f32);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
static inline f32 absf(register f32 x) {
    asm {
        ASM_NOREORDER
        abs.s x, x
        ASM_REORDER
    }
    return x;
}
void func_00109030(P *p) {
    f32 sp[4];
    f32 ep[4];
    f32 f;
    cpv(p->pos, sp);
    cpv(sp, ep);
    sp[1] -= 250.0f;
    ep[1] += 1500.0f;
    func_0013BA60(&D_003FF980, p, sp, ep);
    if (D_003FF980.hit == 1) {
        p->uD0 = D_003FF980.y;
        cpv(D_003FF980.n, p->uC0);
    }
    D_003FF7A4 = p->uD0;
    func_00120040(p, 0);
    if (D_003FF7A4 <= p->pos[1]) {
        p->uB4 = 0.0f;
        p->pos[1] = D_003FF7A4;
    } else {
        f = 9.8f * func_00206960();
        p->uB4 += f * func_00206960();
        if (D_003FF7A4 > 100.0f + p->pos[1]) {
            func_00120040(p, 1);
            if (D_003FF7A4 > 250.0f + p->pos[1]) {
#ifndef VERSION_2001
                D_003FFCB8 = 1;
#endif
                if (D_003FF7F1 != 0x18) {
                    func_001075C0(&D_003FF804, 0x1000000);
                    if (absf(func_001751B0(p->ry - func_00175220(p->pos[2] - p->uE0[2], p->pos[0] - p->uE0[0]))) < 1.5707964f) {
                        D_003FFCAA = 0;
                    } else {
                        D_003FFCAA = 1;
                    }
                }
            }
        } else {
            p->uB4 = 0.0f;
            p->pos[1] = D_003FF7A4;
        }
    }
}
