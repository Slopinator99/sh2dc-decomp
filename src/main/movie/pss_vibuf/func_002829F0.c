/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { s32 q[4]; } Qw;
typedef struct { Qw *data, *tag; s32 n, dmaStart, dmaN; s32 p14[2]; u32 madr, tadr, qwc, chcr; s32 x2C, x30, x34; u32 bp; s32 ctrl, sema, x44; } Vb; void func_002A9060(s32); s32 func_002821A0(Vb *, s32); void func_002821F0(s32); void func_00282270(u32); void func_001E9DF0(s32);
static inline void *DmaAddr(void *val) {
    return (void *)((u32)val & 0x0FFFFFFF);
}
s32 func_002829F0(Vb *f) {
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
    func_002A9060(f->sema);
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
        index = func_002821A0(f, f->madr);
        next = func_002821A0(f, madr);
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
    if (f->x2C && f->x30) {
        *(volatile s32 *)0x1000B010 = f->x2C;
        *(volatile s32 *)0x1000B020 = f->x30;
        func_002821F0(f->x34 | 0x100);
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
        func_00282270(chcr);
    }
    *(volatile s32 *)0x10002010 = f->ctrl;
    f->x44 = 1;
    func_001E9DF0(f->sema);
    return 1;
}
