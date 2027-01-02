/* CFLAGS: -O2,p */
/* shCharacterAnimeCalcComplement (src/Chacter/anime.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct Bone { struct Bone *top; s8 p4[0xC]; f32 src_m[4][4]; s8 p50[0x10]; f32 des_m[4][4]; s8 pA0[0x10]; f32 axis[4]; f32 theta; f32 xx; f32 yy; f32 zz; f32 xy; f32 yz; f32 zx; s8 pDC[8]; s32 untouchable; } Bone;
void shMulMatrix(void *, void *, void *);
void animeMatrixToAxis(f32 (*)[4], f32 *);
void animeNormalizeGetLength(f32 *, f32 (*)[4]);
f32 atan2f(f32, f32);
static inline void mtxTranspose(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t0, 0(s)
        lq t1, 0x10(s)
        lq t2, 0x20(s)
        lq t3, 0x30(s)
        pextlw t4, t1, t0
        pextuw t5, t1, t0
        pextlw t6, t3, t2
        pextuw t7, t3, t2
        pcpyld t0, t6, t4
        pcpyud t1, t4, t6
        pcpyld t2, t7, t5
        pcpyud t3, t5, t7
        sq t0, 0(d)
        sq t1, 0x10(d)
        sq t2, 0x20(d)
        sq t3, 0x30(d)
        ASM_REORDER
    }
}
static inline void quatStore(f32 *d, f32 *s_) {
    register f32 *s = s_;
    register f32 x;
    register f32 y;
    register f32 z;
    register f32 w;
    asm {
        lwc1 x, 0(s)
        lwc1 y, 4(s)
        lwc1 z, 8(s)
        lwc1 w, 12(s)
    }
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}
static inline void vuSquare(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lqc2 vf4, 0(s)
        vmove.xyzw vf5, vf4
        vmul.xyzw vf6, vf4, vf5
        sqc2 vf6, 0(d)
    }
}

void shCharacterAnimeCalcComplement(Bone **list) {
    float m[4][4] __attribute__((aligned(16)));
    float n[4][4] __attribute__((aligned(16)));
    float t[4][4] __attribute__((aligned(16)));
    VuVec q;
    Bone *b;

    for (b = *list; b != 0; b = b->top) {
        if (b->untouchable == 0) {
            mtxTranspose(m, b->des_m);
            shMulMatrix(m, m, b->src_m);
            animeMatrixToAxis(m, q);
            animeNormalizeGetLength(q, n);
            mtxTranspose(t, n);
            shMulMatrix(m, t, m);
            shMulMatrix(m, m, n);
            b->theta = -atan2f(m[1][2], m[1][1]);
            quatStore(b->axis, q);
            b->xy = q[0] * q[1];
            b->yz = q[1] * q[2];
            b->zx = q[2] * q[0];
            vuSquare(q, q);
            b->xx = q[0];
            b->yy = q[1];
            b->zz = q[2];
        }
    }
}
