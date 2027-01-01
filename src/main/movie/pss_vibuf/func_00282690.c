/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 b[2048]; } El; typedef struct { El *data; s8 *tag; s32 n; s32 st; s32 dn; s32 rb; s8 p18[0x28]; s32 sema; s32 act; } Vb;
 void func_002A9060(s32); void func_00281A90(char *); void setD4_CHCR(s32); s32 getFIFOindex(Vb *, s32); void scTag2(s8 *, s8 *, s32, s32); void func_001E9DF0(s32);
s32 viBufAddDMA(Vb *f) {
    s32 i;
    s32 idx;
    s32 id;
    s32 last;
    u32 ch;
    s32 nw;
    s32 cons;
    s32 rs;
    s32 rn;
    nw = 0;
    func_002A9060(f->sema);
    if (f->act == 0) {
        func_00281A90("DMA ADD not active\n");
        return 0;
    }
    setD4_CHCR(5);
    ch = *(volatile u32 *)0x1000B400;
    idx = getFIFOindex(f, *(volatile u32 *)0x1000B410);
    cons = (idx + f->n - f->st) % f->n;
    f->st = (f->st + cons) % f->n;
    f->dn -= cons;
    rs = (f->st + f->dn) % f->n;
    rn = f->rb / 2048;
    f->rb %= 2048;
    if (rn > 0) {
        last = (f->n + (f->st + f->dn - 1)) % f->n;
        scTag2(f->tag + last * 16, (s8 *)f->data - -(last * 2048), 3, 0x80);
        nw = 1;
    }
    for (i = 0; i < rn; i++) {
        id = (i == rn - 1) ? 0 : 3;
        scTag2(f->tag + rs * 16, (s8 *)f->data - -(rs * 2048), id, 0x80);
        rs = (rs + 1) % f->n;
    }
    f->dn += rn;
    if (f->dn) {
        if (nw) {
            ch = (ch & 0xFFFFFFF) | 0x30000000;
        }
        setD4_CHCR(ch | 0x100);
    }
    func_001E9DF0(f->sema);
    return 1;
}
