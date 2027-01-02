/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s64 pts, dts; s32 pos, len; } Ts; typedef struct { s8 b[2048]; } Blk;
typedef struct { Blk *data; Q *tag; s32 n, dmaStart, dmaN, readBytes; s32 p18[11]; s32 isActive; s32 p48[2]; Ts *ts; s32 tsn, count, wt; } F;
void scTag2(void *, u32, s32, s32); void setD4_CHCR(s32);
static inline u32 ad(void *p) {
    return (u32)p & 0x0FFFFFFF;
}
s32 viBufReset(F *f) {
    s32 i;
    f->dmaStart = 0;
    f->dmaN = 0;
    f->readBytes = 0;
    f->isActive = 1;
    f->count = 0;
    f->wt = 0;
    for (i = 0; i < f->tsn; i++) {
        f->ts[i].pts = -1;
        f->ts[i].dts = -1;
        f->ts[i].pos = 0;
        f->ts[i].len = 0;
    }
    for (i = 0; i < f->n; i++) {
        scTag2(f->tag + i, ad((void *)((u32)f->data + i * 2048)), 3, 0x80);
    }
    scTag2(f->tag + i, ad(f->tag), 2, 0);
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B410 = ad(f->data);
    *(volatile u32 *)0x1000B430 = ad(f->tag);
    setD4_CHCR(5);
    return 1;
}
