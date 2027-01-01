/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q1;
#define QC(d, s) (*(Q1 *)&(d) = *(Q1 *)&(s))
typedef union { u128 q; u64 d[2]; u32 w[4]; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2, h4, h6; s8 p8[0x12]; s16 h1A, h1C; } Pf;
Pf *sh2gfw_Get_FilterCommandParams(void);
extern s8 D_002D4AA0[]; extern Qw D_002D60B0; extern u8 D_002D6EB0[4]; extern u32 D_002D6EB4; extern u16 D_002D6DD8;
u32 sh2gfw_GetTexTBP0(s8 *, s32); void sh2gfw_setREF_tagchain(Qw **, Qw *);
void sh2gfw_Filter_JustCopy2(Qw **pp) {
    Qw *qwd;
    s32 ix;
    s32 tx;
    s32 ty;
    Pf *pf;

    ix = 0;
    pf = sh2gfw_Get_FilterCommandParams();
    qwd = *pp;
    qwd[0].w[0] = 0x10000007;
    qwd[0].w[1] = 0;
    qwd[0].w[2] = 0;
    qwd[0].w[3] = 0x50000007;
    qwd[1].w[3] = 0;
    qwd[1].w[2] = 0xE;
    qwd[1].w[1] = 0x10000000;
    qwd[1].w[0] = 0x8006;
    qwd[2].d[1] = 0x3F;
    qwd[2].d[0] = 0;
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = 0x38002;
    qwd[4].d[1] = 0x4E;
    qwd[4].d[0] = 0x13A0001C0;
    qwd[5].d[1] = 6;
    qwd[5].d[0] = (u64)sh2gfw_GetTexTBP0(D_002D4AA0, 7) | 0x664020000 | ((u64)D_002D6EB4 << 35);
    if (D_002D6DD8 == 0) {
        qwd[6].d[0] = 0x60;
        qwd[6].d[1] = 0x14;
        ix += 7;
        tx = pf->h0 - 4;
        ty = pf->h2 - 4;
    } else {
        qwd[6].d[0] = 0x60;
        qwd[6].d[1] = 0x14;
        ix += 7;
        tx = 0;
        ty = 0;
    }
    qwd[(u32)(ix)].d[1] = 8;
    qwd[(u32)(ix)].d[0] = 5;
    qwd[(u32)(ix + 1)].w[0] = 0x10000008;
    qwd[(u32)(ix + 1)].w[1] = 0;
    qwd[(u32)(ix + 1)].w[2] = 0;
    qwd[(u32)(ix + 1)].w[3] = 0x50000008;
    qwd[(u32)(ix + 2)].d[0] = 0x708B400000008001;
    qwd[(u32)(ix + 2)].d[1] = 0xE513513;
    qwd[(u32)(ix + 3)].d[0] = (u64)pf->h1A | ((u64)pf->h1C << 32);
    qwd[(u32)(ix + 3)].d[1] = 0;
    qwd[(u32)(ix + 4)].w[0] = D_002D6EB0[0];
    qwd[(u32)(ix + 4)].w[1] = D_002D6EB0[1];
    qwd[(u32)(ix + 4)].w[2] = D_002D6EB0[2];
    qwd[(u32)(ix + 4)].w[3] = D_002D6EB0[3];
    qwd[(u32)(ix + 5)].d[0] = (s64)(tx + 0x7000) | ((s64)(ty + 0x7000) << 32);
    qwd[(u32)(ix + 5)].d[1] = 0x10;
    qwd[(u32)(ix + 6)].d[0] = (s64)((pf->h1A + 0x1FF) << 4) | ((s64)((pf->h1C + 0x1FF) << 4) << 32);
    qwd[(u32)(ix + 6)].d[1] = 0;
    qwd[(u32)(ix + 7)].w[0] = D_002D6EB0[0];
    qwd[(u32)(ix + 7)].w[1] = D_002D6EB0[1];
    qwd[(u32)(ix + 7)].w[2] = D_002D6EB0[2];
    qwd[(u32)(ix + 7)].w[3] = D_002D6EB0[3];
    qwd[(u32)(ix + 8)].d[0] = (s64)(tx + 0x9000) | ((s64)(ty + 0x9000) << 32);
    qwd[(u32)(ix + 8)].d[1] = 0x10;
    if (D_002D6DD8 == 0) {
        *(&qwd->d[1] + (ix + 9) * 2) = 0xF;
    } else {
        qwd[(u32)(ix + 9)].d[0] = 0x60;
        qwd[(u32)(ix + 9)].d[1] = 0x14;
    }
    qwd = &qwd[(u32)(ix + 10)];
    sh2gfw_setREF_tagchain(&qwd, &D_002D60B0);
    qwd->q = 0;
    qwd->w[0] = 0x60000000;
    qwd++;
    *pp = qwd;
}
