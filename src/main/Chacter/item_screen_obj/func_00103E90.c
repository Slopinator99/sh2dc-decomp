/* CFLAGS: -O2,p */
/* getRmat (src/Chacter/item_screen_obj.c, beta debug symbols, exact) */
#include "types.h"
#include "sh_vu_inline.h"

typedef union { int q[4] __attribute__((aligned(16))); f32 v[4]; __int128 t; } Q;
typedef struct { __int128 r[4]; } Mtx;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
extern Mtx D_002D0950;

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
void getRmat(void *m) {
    Mtx rot = D_002D0950;

    vuUnitMatrix(m);
    shRotMatrixZ(m, m, ((f32 *)&rot)[2]);
    shRotMatrixY(m, m, ((f32 *)&rot)[1]);
    shRotMatrixX(m, m, ((f32 *)&rot)[0]);
    mtxTranspose(m, m);
}
