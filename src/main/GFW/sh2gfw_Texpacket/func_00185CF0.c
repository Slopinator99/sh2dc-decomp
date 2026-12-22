/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 u[4]; u64 d[2]; u128 q; } Q; typedef struct { s8 p0[8]; u16 w, h; s8 pC; u8 ofs; s8 pE[2]; u32 size; s8 p14[4]; u8 u18, u19, u1A, u1B, u1C, u1D; } Tex; typedef struct { u32 size; s8 p4[8]; u8 n, uD, w, h; u8 psm[0x20]; } Clu; typedef struct { s16 h0; u16 mode, h4, h6; s8 p8[0xC]; void *man; s8 p18[8]; Tex *tex; Clu *clu; s8 *tdat; s8 *cdat; Q q3[0x39]; Q pk[0x20]; } Tm; extern s8 D_002D4AA0[]; s32 func_00195B30(s8 *, s32); s32 func_00195B50(s8 *, s32);
s32 func_00185CF0(Tm *tm, s32 slotno) {
    u32 kk;
    u32 bw_64;
    u32 tBP;
    u32 cBP;
    u32 n;
    u32 i;
    Tex *tx;
    Clu *cl;
    Q *pq;
    pq = tm->pk;
    tx = tm->tex;
    cl = tm->clu;
    bw_64 = (u32)(tx->w >> (tx->u1A ? 1 : 0)) >> 6;
    slotno = 5 - slotno;
    tBP = func_00195B30(D_002D4AA0, slotno);
    cBP = func_00195B50(D_002D4AA0, slotno);
    pq[2].u[0] = slotno;
    pq[3].d[1] = 0x50;
    pq[3].d[0] = ((u64)tx->u18 << 56) | (((u64)bw_64 << 48) | (((u64)tBP << 32) | (((u64)bw_64 << 16) | ((u64)tx->u18 << 24))));
    if ((tx->u19 & 0x13) == 0x13 || (tx->u19 & 0x14)) {
        pq[11].d[1] = 0x50;
        pq[11].d[0] = ((u64)cBP << 32) | 0x1000000010000;
        pq[20].u[0] = slotno << 16;
        pq = &tm->q3[10];
        n = cl->n;
        for (i = 0; i < n; i++) {
            kk = cl->psm[i];
            pq[0].d[1] = 6;
            pq[0].d[0] = (((u64)cBP << 37) | (((u64)kk << 35) | ((((u64)tx->u1D << 30) | (((u64)tx->u1C << 26) | (((u64)tx->u19 << 20) | ((u64)tBP | ((u64)(tx->w >> 6) << 14))))) | 0x400000000))) | 0x2000000000000000;
            pq[1].q = pq[0].q;
            pq[1].u[1] &= ~0x18;
            pq[1].u[1] |= 0x18;
            pq += 3;
            cBP += 4;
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
        tm->pk[11].u[0] = slotno << 16;
    }
    tm->q3[2].d[1] = 6;
    tm->q3[2].d[0] = ((u64)cBP << 37) | (((u64)tx->u1D << 30) | (((u64)tx->u1C << 26) | (((u64)tx->u19 << 20) | ((u64)tBP | ((u64)(tx->w >> 6) << 14)))) | 0x400000000);
    tm->q3[3].d[1] = 7;
    tm->q3[3].d[0] = ((u64)cBP << 37) | (((u64)tx->u1D << 30) | (((u64)tx->u1C << 26) | (((u64)tx->u19 << 20) | ((u64)tBP | ((u64)(tx->w >> 6) << 14)))) | 0x400000000);
    return tBP;
}
