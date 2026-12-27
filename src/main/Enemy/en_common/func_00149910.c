/* CFLAGS: -O2,p */
#include "version.h"
/* enGetSkeletonMatrix (src/Enemy/en_common.c, beta debug symbols, fill) */
typedef signed char s8;
typedef int s32;
typedef float f32;
typedef struct shSkelton shSkelton;
struct shSkelton {
    shSkelton *next;
    shSkelton *parent;
    f32 src_m[4][4] __attribute__((aligned(16)));
};
typedef struct {
    s32 x0;
    s32 status;
    s8 pad8[0x98];
    shSkelton *sk_top;
} SubCharacter;
typedef struct {
    s8 pad0[0xB];
    s8 xB;
    s8 padC[0x14];
    SubCharacter *scp;
} EnLOCAL_DATA;

static inline void enZeroMatrix(register void *m) {
    asm {
        sq $0, 0(m)
        sq $0, 0x10(m)
        sq $0, 0x20(m)
        sq $0, 0x30(m)
    }
}

static inline void enCopyMatrix(register void *dst, register void *src) {
    asm {
        ASM_NOREORDER
        lq t6, 0(src)
        lq t7, 0x10(src)
        sq t6, 0(dst)
        sq t7, 0x10(dst)
        lq t6, 0x20(src)
        lq t7, 0x30(src)
        sq t6, 0x20(dst)
        sq t7, 0x30(dst)
        ASM_REORDER
    }
}

void enGetSkeletonMatrix(f32 (*mat)[4], EnLOCAL_DATA *dp, s32 num) {
    shSkelton *sk = dp->scp->sk_top;
    s32 i;

    if (!(dp->scp->status & 0x10) || dp->xB < 10) {
        enZeroMatrix(mat);
        return;
    }
    for (i = 0; i < num && sk->next != 0; i++) {
        sk = sk->next;
    }
    enCopyMatrix(mat, sk->src_m);
}
