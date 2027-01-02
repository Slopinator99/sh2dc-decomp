/* CFLAGS: -O2,p */
/* BSS: 0xE878F0 */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; Q *x20[0x148]; u8 gifnum[4]; u8 x544[0x44C]; s32 x990; s8 p994[0x7C]; Q *pKT_GTR, *pKT_LTR; s16 tr_gbl_gifnum, tr_gifnum; s32 pA1C; Q *xA20[4]; } Bm;
s32 TransFormTileNo(u16); void sh2gfw_SemiTrans_GeomPacket(Q *, s32, Q *, Q **); void wrapPrintf(s8 *);
s32 sh2gfw_packet_Poly_SemiTrans(Bm *pB, Q *bp) {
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
    if (pB->x990 && pB->tr_gbl_gifnum) {
        info.u8[1] = 1;
        for (i = 0; i < pB->gifnum[0]; i++) {
            tr = pB->x20[i];
            if (tr->u8[2]) {
                kk++;
                info.u8[0] = tr->u8[8];
                tr++;
                for (j = 0; j < pB->x544[i]; j++) {
                    tr += 2;
                    do {
                        hl = tr;
                        sh2gfw_SemiTrans_GeomPacket(tr, TransFormTileNo(tr->u16[1]), &info, &hd.p);
                        tr = (Q *)((s32)tr + (tr->u32[1] >> 4) * 16);
                    } while (hl->u32[2]);
                }
                hd.p->u32[0] = -1;
                hd.p->u32[1] = 0;
                hd.p++;
            }
        }
        if (kk) {
            hd.p[-1].u32[1] = -1;
        } else {
            hd.p->u32[1] = -1;
        }
    }
    if (hd.p == bp) {
        pB->pKT_GTR = 0;
    } else {
        pB->pKT_GTR = bp;
    }
    b2 = hd.p;
    info.u8[1] = 0;
    for (i = 0; i < pB->tr_gifnum; i++) {
        tr = pB->xA20[i] + 1;
        info.u8[0] = pB->xA20[i]->u8[8];
        do {
            hg = tr;
            info.u8[2] = tr[1].u8[4];
            tr += 2;
            do {
                hl = tr;
                sh2gfw_SemiTrans_GeomPacket(tr, TransFormTileNo(tr->u16[1]), &info, &hd.p);
                tr = (Q *)((s32)tr + (tr->u32[1] >> 4) * 16);
            } while (hl->u32[2]);
        } while (hg[1].u32[3]);
        hd.p->u32[0] = -1;
        hd.p->u32[1] = 0;
        hd.p++;
    }
    if (pB->tr_gifnum) {
        hd.p[-1].u32[1] = -1;
    } else {
        hd.p->u32[1] = -1;
    }
    if (b2 == hd.p) {
        pB->pKT_LTR = 0;
    } else {
        pB->pKT_LTR = b2;
    }
    if ((s32)hd.p - (s32)bp >= 0x200000) {
        wrapPrintf((s8 *)"Hantoumei_Over!\n");
    }
    return hd.p - bp;
}
