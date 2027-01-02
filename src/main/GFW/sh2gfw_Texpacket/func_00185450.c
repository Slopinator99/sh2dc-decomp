/* CFLAGS: -O2,p */
#include "types.h"
#include "GFW/sh2gfw_Texpacket_local.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 h0; u16 mode, h4, h6; s8 p8[0xC]; void *man; s8 p18[8]; Tex *tex; Clu *clu; s8 *tdat; s8 *cdat; QuadUint q3[0x39]; QuadUint pk[0x20]; } Tm; extern s8 D_002D67F0[];
void sh2gfw_init_SyncTexTag(Tm *tm, Tex *tx, Clu *cl, void *man, u16 mode) {
    u32 bw;
    u32 bh;
    u32 n;
    u32 i;
    QuadUint *pq;
    u32 dpsm;
    u32 clm;
    u32 bw_64;
    s8 *cdat;
    pq = tm->pk;
    tm->h6 = 0xFFFF;
    tm->mode = mode;
    tm->man = man;
    tm->tex = tx;
    tm->clu = cl;
    tm->tdat = (s8 *)tx + tx->ofs + 0x30;
    cdat = (s8 *)cl + 0x30;
    tm->cdat = cdat;
    bw = tx->w >> (tx->u1A ? 1 : 0);
    bw_64 = bw >> 6;
    bh = tx->h >> tx->u1A;
    clm = tx->u19;
    pq[0].u[0] = 0x10000007;
    pq[0].u[1] = 0;
    pq[0].u[2] = 0;
    pq[0].u[3] = 0;
    pq[1].u[3] = 0;
    pq[1].u[2] = 0xE;
    pq[1].u[1] = 0x10000000;
    pq[1].u[0] = 0x8005;
    pq[2].d[1] = 0x62;
    pq[2].u[1] = 0xFFFF;
    pq[2].u[0] = 0;
    pq[3].d[1] = 0x50;
    pq[3].d[0] = ((u64)tx->u18 << 56) | (((u64)bw_64 << 48) | (((u64)bw_64 << 16) | ((u64)tx->u18 << 24)));
    pq[4].d[1] = 0x51;
    pq[4].d[0] = 0;
    pq[5].d[1] = 0x52;
    pq[5].u[0] = bw;
    pq[5].u[1] = bh;
    pq[6].d[1] = 0x53;
    pq[6].d[0] = 0;
    pq[7].u[3] = 0;
    pq[7].u[2] = 0;
    pq[7].u[1] = 0x8000000;
    pq[7].u[0] = (tx->size >> 4) | 0x8000;
    pq[8].u[0] = (tx->size >> 4) | 0x30000000;
    pq[8].u[1] = (u32)tm->tdat & 0x7FFFFFFF;
    pq[8].u[2] = 0;
    pq[8].u[3] = 0;
    if ((clm & 0x13) == 0x13 || (clm & 0x14)) {
        pq[9].u[0] = 0x10000006;
        pq[9].u[1] = 0;
        pq[9].u[2] = 0;
        pq[9].u[3] = 0;
        pq[10].u[3] = 0;
        pq[10].u[2] = 0xE;
        pq[10].u[1] = 0x10000000;
        pq[10].u[0] = 0x8004;
        pq[11].d[1] = 0x50;
        pq[11].d[0] = 0x1000000010000;
        pq[12].d[1] = 0x51;
        pq[12].d[0] = 0;
        pq[13].d[1] = 0x52;
        pq[13].u[0] = cl->w;
        pq[13].u[1] = cl->h;
        pq[14].d[1] = 0x53;
        pq[14].d[0] = 0;
        bw = cl->size >> 4;
        pq[15].u[3] = 0;
        pq[15].u[2] = 0;
        pq[15].u[1] = 0x8000000;
        pq[15].u[0] = bw | 0x8000;
        pq[16].u[0] = bw | 0x30000000;
        pq[16].u[1] = (u32)cdat & 0x7FFFFFFF;
        pq[16].u[2] = 0;
        pq[16].u[3] = 0;
        pq[17].u[0] = 0x30000002;
        pq[17].u[1] = (u32)D_002D67F0 & 0x7FFFFFFF;
        pq[17].u[2] = 0;
        pq[17].u[3] = 0;
        pq[18].u[0] = 0x70000002;
        pq[18].u[1] = 0;
        pq[18].d[1] = 0;
        pq[19].u[3] = 0;
        pq[19].u[2] = 0xE;
        pq[19].u[1] = 0x10000000;
        pq[19].u[0] = 0x8001;
        pq[20].d[1] = 0x62;
        pq[20].u[1] = 0xFFFF0000;
        pq[20].u[0] = 0;
        n = cl->n;
        pq = &tm->q3[9];
        for (i = 0; i < n; i++) {
            pq[0].u[3] = 0;
            pq[0].u[2] = 0xE;
            pq[0].u[1] = 0x10000000;
            pq[0].u[0] = 0x8001;
            pq += 3;
        }
    } else {
        tm->pk[9].u[0] = 0x70000002;
        tm->pk[9].u[1] = 0;
        tm->pk[9].d[1] = 0;
        tm->pk[10].u[3] = 0;
        tm->pk[10].u[2] = 0xE;
        tm->pk[10].u[1] = 0x10000000;
        tm->pk[10].u[0] = 0x8001;
        tm->pk[11].d[1] = 0x62;
        tm->pk[11].u[1] = 0xFFFF0000;
        tm->pk[11].u[0] = 0;
    }
    tm->q3[0].u[3] = 0;
    tm->q3[0].u[2] = 0xE;
    tm->q3[0].u[1] = 0x10000000;
    tm->q3[0].u[0] = 0x8003;
    tm->q3[1].d[1] = 0x3F;
    tm->q3[1].d[0] = 0;
}
