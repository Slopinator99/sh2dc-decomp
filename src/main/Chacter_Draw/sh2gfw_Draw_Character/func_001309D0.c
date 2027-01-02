/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 v[16]; } M; typedef struct Sk { struct Sk *next; s32 p4[3]; M m; } Sk;
typedef struct { s8 p0[0x60]; M m; s8 pA0[0x1E0]; Sk *sk; s8 p284[0x90]; s32 mdl; s8 p318[8]; s32 u320; } SC;
s32 Model3NSkeletons(s32); M *Model3WorkMatrices(s32); void modelDrawCharacter(SC *, s32, s32, M *, M *, s32);
static inline M *gm(SC *q) {
    return &q->m;
}
static inline SC *same(SC *q) {
    return q;
}
void sh2_CharacterDrawOne(void *p, M *ws) {
    M *mat;
    s32 i;
    SC *scp;
    M *mwm;
    s32 n;
    Sk *sp;

    mwm = &((SC *)p)->m;
    scp = p;
    if (scp->mdl == 0 || scp->u320 == 0) {
        return;
    }
    sp = scp->sk;
    if (sp == 0) {
        return;
    }
    n = Model3NSkeletons(scp->mdl);
    mat = Model3WorkMatrices(scp->u320);
    for (i = 0; i < n; i++) {
        mat[i] = sp->m;
        sp = sp->next;
    }
    modelDrawCharacter(scp, scp->mdl, scp->u320, mwm, ws, 0);
}
