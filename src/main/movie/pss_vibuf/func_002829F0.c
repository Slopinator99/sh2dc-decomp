/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 q[4]; } Qw;
typedef struct { Qw *data, *tag; s32 n, dmaStart, dmaN; s32 p14[2]; u32 madr, tadr, qwc, chcr; s32 env_d3madr, env_d3qwc, env_d3chcr; u32 bp; s32 ctrl, sema, isActive; } Vb; void WaitSema(s32); s32 getFIFOindex(Vb *, s32); void setD3_CHCR(s32); void setD4_CHCR(u32); void shSemaSignal(s32);
static inline void *DmaAddr(void *val) {
    return (void *)((u32)val & 0x0FFFFFFF);
}
s32 viBufRestartDMA(Vb *f) {
    s32 bp = f->bp & 0x7F;
    s32 fp = (f->bp >> 16) & 3;
    s32 ifc = (f->bp >> 8) & 0xF;
    u32 madr = f->madr - ((fp + ifc) << 4);
    u32 qwc = f->qwc + (fp + ifc);
    u32 tadr = f->tadr;
    u32 chcr = f->chcr | 0x100;
    s32 index;
    s32 next;
    s32 id;
    s32 d;
    WaitSema(f->sema);
    if (madr < (u32)f->data) {
        qwc = ((u32)f->data - madr) >> 4;
        madr += f->n * 2048;
        tadr = (u32)DmaAddr(f->tag);
        id = (f->madr == (u32)f->data || f->madr == (u32)f->data + f->n * 2048) ? 0 : 3;
        chcr = (f->chcr & 0xFFFFFFF) | (id << 28) | 0x100;
        d = (0 + f->n - f->dmaStart) % f->n;
        if (!(0 <= d && d < f->dmaN)) {
            f->dmaStart = f->n - 1;
            f->dmaN++;
        }
    } else {
        index = getFIFOindex(f, f->madr);
        next = getFIFOindex(f, madr);
        if (index != next) {
            tadr = (u32)DmaAddr(f->tag + index);
            qwc = ((u32)f->data + index * 2048 - madr) >> 4;
            id = ((u32)f->data + (f->madr - (u32)f->data) % (f->n * 2048) == (u32)f->data + (f->dmaStart + f->dmaN) % f->n * 2048) ? 0 : 3;
            chcr = (f->chcr & 0xFFFFFFF) | (id << 28) | 0x100;
            d = (next + f->n - f->dmaStart) % f->n;
        if (!(0 <= d && d < f->dmaN)) {
                f->dmaStart = next;
                f->dmaN++;
            }
        }
    }
    if (f->env_d3madr && f->env_d3qwc) {
        *(volatile s32 *)0x1000B010 = f->env_d3madr;
        *(volatile s32 *)0x1000B020 = f->env_d3qwc;
        setD3_CHCR(f->env_d3chcr | 0x100);
    }
    if (f->dmaN) {
        while (*(volatile s32 *)0x10002010 < 0) {
        }
        *(volatile s32 *)0x10002000 = bp;
        while (*(volatile s32 *)0x10002010 < 0) {
        }
    }
    *(volatile u32 *)0x1000B410 = madr;
    *(volatile u32 *)0x1000B430 = tadr;
    *(volatile u32 *)0x1000B420 = qwc;
    if (f->dmaN) {
        setD4_CHCR(chcr);
    }
    *(volatile s32 *)0x10002010 = f->ctrl;
    f->isActive = 1;
    shSemaSignal(f->sema);
    return 1;
}
