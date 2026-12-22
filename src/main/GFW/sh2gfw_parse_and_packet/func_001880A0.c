/* CFLAGS: -O2,p */
/* BSS: 0xE878F0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union Q { u8 b[16]; u16 h[8]; s32 w[4]; u32 u[4]; u128 q; } Q; typedef struct { s8 p[0x20]; Q *x20[0x148]; u8 x540[4]; u8 x544[0x44C]; s32 x990; s8 p994[0x7C]; Q *xA10, *xA14; s16 xA18, xA1A; s32 pA1C; Q *xA20[4]; } Bm;
s32 func_00187680(u16); void func_001866E0(Q *, s32, Q *, Q **); void func_001EA410(s8 *); extern s8 D_003C2C00[];
s32 func_001880A0(Bm *pB, Q *bp) {
    s32 i;
    s32 j;
    s32 kk = 0;
    union { Q *p; u128 q; } hd;
    Q info = { 0 };
    Q *hl;
    Q *b2;
    Q *hg;
    Q *tr;
    hd.p = bp;
    if (pB->x990 && pB->xA18) {
        info.b[1] = 1;
        for (i = 0; i < pB->x540[0]; i++) {
            tr = pB->x20[i];
            if (tr->b[2]) {
                kk++;
                info.b[0] = tr->b[8];
                tr++;
                for (j = 0; j < pB->x544[i]; j++) {
                    tr += 2;
                    do {
                        hl = tr;
                        func_001866E0(tr, func_00187680(tr->h[1]), &info, &hd.p);
                        tr = (Q *)((s32)tr + (tr->u[1] >> 4) * 16);
                    } while (hl->w[2]);
                }
                hd.p->w[0] = -1;
                hd.p->w[1] = 0;
                hd.p++;
            }
        }
        if (kk) {
            hd.p[-1].w[1] = -1;
        } else {
            hd.p->w[1] = -1;
        }
    }
    if (hd.p == bp) {
        pB->xA10 = 0;
    } else {
        pB->xA10 = bp;
    }
    b2 = hd.p;
    info.b[1] = 0;
    for (i = 0; i < pB->xA1A; i++) {
        tr = pB->xA20[i] + 1;
        info.b[0] = pB->xA20[i]->b[8];
        do {
            hg = tr;
            info.b[2] = tr[1].b[4];
            tr += 2;
            do {
                hl = tr;
                func_001866E0(tr, func_00187680(tr->h[1]), &info, &hd.p);
                tr = (Q *)((s32)tr + (tr->u[1] >> 4) * 16);
            } while (hl->w[2]);
        } while (hg[1].w[3]);
        hd.p->w[0] = -1;
        hd.p->w[1] = 0;
        hd.p++;
    }
    if (pB->xA1A) {
        hd.p[-1].w[1] = -1;
    } else {
        hd.p->w[1] = -1;
    }
    if (b2 == hd.p) {
        pB->xA14 = 0;
    } else {
        pB->xA14 = b2;
    }
    if ((s32)hd.p - (s32)bp >= 0x200000) {
        func_001EA410(D_003C2C00);
    }
    return hd.p - bp;
}
