/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enGetSkeletonMatrix (src/Enemy/en_common.c, beta debug symbols, fill) */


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

    if (!(dp->scp->status & 0x10) || dp->x0B < 10) {
        enZeroMatrix(mat);
        return;
    }
    for (i = 0; i < num && sk->next != 0; i++) {
        sk = sk->next;
    }
    enCopyMatrix(mat, sk->src_m.d);
}
