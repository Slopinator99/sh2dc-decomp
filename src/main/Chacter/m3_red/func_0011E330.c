/* CFLAGS: -O2,p */
/* shGetEnemyREDAttackPos (src/Chacter/m3_red.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 func_002BDB88(void *, void *, void *);

extern s32 D_002D2460;

typedef struct Bone { struct Bone *next; s8 p4[0xC]; s8 x10[0x30]; f32 x40; f32 x44; f32 x48; f32 x4C; } Bone;
typedef struct { s8 p0[0x60]; s8 x60[0x40]; Bone *xA0; } Chara;
static inline void applyMatrix(void *d_, void *m_, void *v_) {
    void *m = m_;
    void *d = d_;

    func_002BDB88(d, m, v_);
}
void shGetEnemyREDAttackPos(Chara *arg0, void *pos, void *dir, s32 kind) {
    VuVec sp40;
    VuVec sp50;
    VuVec sp60;
    float sp70[16] __attribute__((aligned(16)));
    float spB0[16] __attribute__((aligned(16)));
    VuVec spF0;
    s32 i;
    Bone *b;
    s32 n;

    vuInit(spF0, &D_002D2460);
    mtxCopy(sp70, arg0->x60);
    b = arg0->xA0;
    switch (kind & 0xFFFF) {
    case V2001(0x32, 0x2C):
    case V2001(0x33, 0x2D):
        n = 0x24;
        break;
    case V2001(0x34, 0x2E):
    case V2001(0x35, 0x2F):
    case V2001(0x36, 0x30):
        n = 0x19;
        break;
    }
    for (i = 0; i < n; i++) {
        b = b->next;
    }
    mtxCopy(spB0, b->x10);
    sp40[0] = b->x40;
    sp40[1] = b->x44;
    sp40[2] = b->x48;
    sp40[3] = b->x4C;
    spB0[12] = 0.0f;
    spB0[15] = 1.0f;
    applyMatrix(sp40, sp70, sp40);
    vuCopy(pos, sp40);
    applyMatrix(sp50, spB0, spF0);
    sp50[0] += b->x40;
    sp50[1] += b->x44;
    sp50[2] += b->x48;
    sp50[3] = b->x4C;
    applyMatrix(sp50, sp70, sp50);
    sp60[0] = sp50[0] - sp40[0];
    sp60[1] = sp50[1] - sp40[1];
    sp60[2] = sp50[2] - sp40[2];
    sp60[3] = 0.0f;
    vuNormalize(dir, sp60);
}
