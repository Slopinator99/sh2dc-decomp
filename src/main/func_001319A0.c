/* CFLAGS: -O2,p */
/* lightUpdateFlatMatrix: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"

typedef struct { s32 x0; s8 p4[0x12]; s16 x16; s32 x18; SubCharacter *x1C; f32 x20[4]; s8 p30[0x10]; f32 x40[4]; f32 x50[4]; f32 x60[4]; s8 p70[0x10]; f32 x80; f32 x84; f32 x88; f32 x8C; } Lit;
extern SubCharacter *D_0064FD94;
extern s32 D_010F6CD0;
Lit *LightPointer(void);
void sceVu0SubVector(f32 *, f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
void sceVu0CopyVector(f32 *, f32 *);
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0CopyMatrix(void *, void *);
void ktVu0ApplyMatrixXYZ0(f32 *, void *, f32 *);
static inline void vuSquareXYZ(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lqc2 vf4, 0(s)
        vmove.xyzw vf5, vf4
        vmul.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
static inline f32 clampMM(f32 x_, f32 lo_, f32 hi_) {
    register f32 x = x_;
    register f32 lo = lo_;
    register f32 hi = hi_;
    asm {
        ASM_NOREORDER
        max.s x, x, lo
        min.s x, x, hi
        ASM_REORDER
    }
    return x;
}

static inline void subVector(f32 *a_, f32 *b_, f32 *c_) {
    f32 *b = b_;
    f32 *a = a_;
    f32 *c = c_;

    sceVu0SubVector(a, b, c);
}
static inline void applyMatrix(f32 *a_, void *b_, f32 *c_) {
    f32 *a = a_;
    void *b = b_;
    f32 *c = c_;

    ktVu0ApplyMatrixXYZ0(a, b, c);
}
void lightUpdateFlatMatrix(void) {
    f32 e;
    s32 flat;
    Lit *p;
    VuVec dir;
    VuVec col;
    VuVec v;
    VuVec sq;
    float m[4][4] __attribute__((aligned(16)));
    f32 d;
    SubCharacter *o;

    p = LightPointer();
    flat = 0;
    o = D_0064FD94;
    subVector(dir, &o->pos.x, p->x20);
    sceVu0Normalize(p->x40, dir);
    if (p->x16 == 2) {
        vuSquareXYZ(sq, dir);
        if (sq[0] >= sq[1] || sq[2] >= sq[1]) {
            dir[1] = 0.0f;
            sceVu0Normalize(dir, dir);
        } else {
            dir[2] = 0.0f;
            sceVu0Normalize(dir, dir);
            flat = 1;
        }
    }
    d = vuDist(&o->pos.x, p->x20);
    d = clampMM(p->x84 + p->x80 * d, 0.0f, 1.0f);
    switch (p->x16) {
    case 1:
        {
            SubCharacter *q = p->x1C;

            vuCopy(col, (f32 *)&q->index);
        }
        break;
    case 2:
        o = p->x1C;
        sceVu0CopyVector(v, &o->rot.x);
        if (flat) {
            v[2] = 0.0f;
        } else {
            v[1] = 0.0f;
        }
        sceVu0Normalize(v, v);
        e = sceVu0InnerProduct(dir, v);
        e = p->x8C + p->x88 * e;
        d *= clampMM(e, 0.0f, 1.0f);
        vuCopy(col, (f32 *)&o->index);
        break;
    default:
        d = 0.0f;
        break;
    }
    if (d <= 1e-5f) {
        p->x0 = 0;
    } else {
        p->x0 = 1;
        vuScale(p->x60, col, d);
        sceVu0CopyMatrix(m, &D_010F6CD0);
        applyMatrix(p->x50, m, p->x40);
    }
}
