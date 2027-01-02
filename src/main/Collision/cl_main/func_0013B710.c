/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct { f32 sx; f32 sz; s8 p8[0x14]; s32 disable; } Sect;
typedef struct { Sect *base; u8 sect; } HitSect;
extern HitSect D_004C5AC0[];
extern s32 D_004CA0D0;
Sect **loadBgCLD_GetLoadedDataAddrList(void);

static inline void distSqXZ(float *out_, void *a_, void *b_) {
    register float *out;
    register void *b;
    register void *a;

    a = a_;
    b = b_;
    out = out_;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xz vf3, vf1, vf2
        vmul.xz vf3, vf3, vf3
        vaddz.x vf3, vf3, vf3z
        qmfc2.ni t0, vf3
        mtc1 t0, f12
        sw t0, 0(out)
    }
}
static inline void copy2(void *d_, void *s_) {
    register void *s;
    register void *d;

    d = d_;
    s = s_;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}

HitSect *clGetHitSectListMOVEOutDoor(f32 *pos) {
    VuVec p;
    VuVec q;
    VuVec base;
    f32 d;
    Sect **list;
    s32 n;
    s32 i;
    Sect *s;
    s32 j;

    n = 0;
    vuCopy(p, pos);
    p[1] = 0.0f;
    p[3] = 1.0f;
    vuZero(q);
    if (D_004CA0D0 != 0) {
        for (list = loadBgCLD_GetLoadedDataAddrList(); (s = *list) != 0; list++) {
            if (s->disable == 0) {
                q[0] = s->sx;
                q[2] = s->sz;
                copy2(base, q);
                distSqXZ(&d, pos, q);
                if (d <= 9e8f) {
                    for (i = 0; i < 4; i++) {
                        for (j = 0; j < 4; j++) {
                            q[2] += 5000.0f * i;
                            q[0] += 5000.0f * j;
                            distSqXZ(&d, p, q);
                            if (d < 6.4e7f) {
                                D_004C5AC0[n].base = s;
                                D_004C5AC0[n].sect = j + i * 4;
                                n++;
                            }
                            vuCopy(q, base);
                        }
                    }
                }
            }
        }
    }
    D_004C5AC0[n].base = 0;
    return D_004C5AC0;
}
