/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138C0], x138C0[0x10]; struct { u16 fbp : 9; } h138D0; s8 q[0x26]; struct { u16 fbp : 9; } h138F8; s8 r[0x26], x13920[0xF0], x13A10[4]; } Db; typedef struct { s32 x0, x4; } Vq;
extern volatile s32 D_01222F20, D_01222F08, D_01222E90, D_01222F10, D_01222F28, D_01223358, D_01222F18, D_01224648, D_01222EB4; extern Db *D_01222F00; extern s8 D_01223360[], D_01222F40[], D_01223470[]; extern s32 D_01223340;
void *func_002A69D8(s32); s32 func_002A81D8(s32, s32); Vq *func_00283C90(s8 *); void func_002A8530(u32, s32, s32, s16); void func_002A80E0(s8 *, s32); void func_00280810(s8 *, u16); void func_002A92D0(s32); void func_002A6D28(void *, void *); void func_0027E700(s8 *, s32, s32, s32, s32); void func_0027E760(s32); void func_00280590(s8 *, u16); void func_002808D0(s8 *); void func_00175EB0(void); s32 func_00280330(void); s8 *func_001C37B0(s32, s32); s8 *func_001C26C0(void); s8 *func_001C3830(void); void func_00283D00(s8 *);
extern s32 D_01222EBC;
static inline void EI(void) {
    asm {
        sync
        ei
    }
}
s32 func_0027FCB0(void) {
    void *s0;
    void *s1;
    Vq *p;
    Vq *q;
    u32 adr;
    s8 *t;

    s0 = func_002A69D8(1);
    s1 = func_002A69D8(2);
    D_01222F20 = (*(volatile u64 *)0x12001000 >> 13) & 1;
    if (D_01222F08 != 0 && D_01222E90 == 4) {
        D_01222F10++;
        D_01222F28 = func_002A81D8(1, 0);
        if (D_01222F28 == 0) {
            p = func_00283C90(D_01223360);
            if (p == 0) {
                D_01223358 = D_01223358 + 1;
                EI();
                return 0;
            }
#ifdef VERSION_PAL
            /* 30 pictures a second on a 25 Hz display: every sixth one is dropped */
            if (D_01222EBC % 6 == 0) {
                D_01222EBC++;
                func_00283D00(D_01223360);
                p = func_00283C90(D_01223360);
                if (p == 0) {
                    D_01223358 = D_01223358 + 1;
                    EI();
                    return 0;
                }
            }
#endif
            if (D_01222F20 & 1) {
                adr = ((u32)D_01222F00->x13A10 & 0x0FFFFFFF) | 0x20000000;
            } else {
                adr = ((u32)D_01222F00->x13920 & 0x0FFFFFFF) | 0x20000000;
            }
            func_002A8530(adr, 0x800, 0x800, D_01222F20 ^ 1);
            if (D_01222F20 != 0 && p->x0 == 2) {
                func_002A80E0(D_01222F00->x138C0, 0);
                func_00280810(D_01222F40, 0x100);
                func_002A92D0(0);
                func_002A6D28(s1, D_01222F40);
                func_0027E700(D_01223470, D_01223340, 0, 0x7000, 0x7000);
                func_0027E760(p->x4);
                p->x0 = 1;
                func_002A81D8(0, 0);
                func_00280810(D_01222F40, D_01222F00->h138F8.fbp PAL(- 8, ));
                func_002A92D0(0);
                func_002A6D28(s1, D_01222F40);
                func_002A81D8(0, 0);
                func_00280590(D_01222F40, 0x100);
                func_002A6D28(s1, D_01222F40);
            } else if (D_01222F20 == 0 && p->x0 == 1) {
                func_002A80E0(D_01222F00->x138C0, 1);
                func_00280810(D_01222F40, 0x140);
                func_002A92D0(0);
                func_002A6D28(s1, D_01222F40);
                func_0027E700(D_01223470, D_01223340, 1, 0x7000, 0x7000);
                func_0027E760(p->x4);
                p->x0 = 0;
                D_01222F18 = 1;
                func_002A81D8(0, 0);
                func_00280810(D_01222F40, D_01222F00->h138D0.fbp PAL(- 8, ));
                func_002A92D0(0);
                func_002A6D28(s1, D_01222F40);
                func_002A81D8(0, 0);
                func_00280590(D_01222F40, 0x140);
                func_002A6D28(s1, D_01222F40);
            }
            func_002A81D8(0, 0);
            if (D_01222F20 & 1) {
                func_002808D0(D_01222F40);
                func_002A6D28(s1, D_01222F40);
                func_002A81D8(0, 0);
            }
            func_00175EB0();
            if (func_00280330() != 0) {
                t = func_001C37B0(0x3000, 0x3600);
                func_002A92D0(0);
                func_002A6D28(s0, t);
                func_002A81D8(0, 0);
                t = func_001C26C0();
                func_002A92D0(0);
                func_002A6D28(s0, t);
                func_002A6D28(s0, func_001C3830());
                func_002A81D8(0, 0);
            }
        }
    } else if (D_01224648 < D_01222EB4) {
        D_01222F10++;
        D_01222F28 = func_002A81D8(1, 0);
        if (D_01222F28 == 0) {
            q = func_00283C90(D_01223360);
            if (q == 0) {
                D_01223358 = D_01223358 + 1;
                EI();
                return 0;
            }
            if (D_01222F20 != 0 && q->x0 == 2) {
                q->x0 = 1;
            } else if (D_01222F20 == 0 && q->x0 == 1) {
                q->x0 = 0;
                D_01222F18 = 1;
            }
        }
        if (D_01222F18 != 0) {
            func_00283D00(D_01223360);
            D_01222F18 = 0;
        }
    }
    EI();
    return 0;
}
