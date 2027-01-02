/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef struct { s32 pA_H; s32 *pB_H; s32 pBG_H; Q_WORDDATA *pBL_H; Q_WORDDATA *pGSREGS_H[4]; Q_WORDDATA *pGIF_H[4][16]; s8 p120[0x420]; u8 gifnum[4]; u8 vunum[4][16]; u8 geom_amount[4][16][16]; } B;
static inline s32 sz(u16 n) {
    return n + 1;
}
static inline s32 s1(u16 n) {
    return n + 1;
}
static inline s32 s2(s32 n) {
    return n + 1;
}
static inline Q_WORDDATA *ad(Q_WORDDATA *p, u16 n) {
    return p + 1 + n + 1;
}
s32 sh2gfw_parse_local(Q_WORDDATA *d_h, B *pB) {
    s32 itex;
    Q_WORDDATA *sge;
    s32 igg;
    s32 ivv;
    Q_WORDDATA *p;
    Q_WORDDATA *q;
    u16 n;

    p = d_h;
    pB->pBL_H = d_h;
    p++;
    for (ivv = 1; (u32)ivv < pB->pB_H[10] + 1; ivv++) {
        pB->pGSREGS_H[ivv] = p;
        p += 3;
        igg = -1;
        do {
            pB->pGIF_H[ivv][++igg] = p;
            n = *(u16 *)pB->pGIF_H[ivv][igg];
            if (n) {
                p += s2(s1(n));
            } else {
                p++;
            }
            itex = -1;
            do {
                sge = p;
                pB->geom_amount[ivv][igg][++itex] = 0;
                p += 2;
                do {
                    q = p;
                    pB->geom_amount[ivv][igg][itex]++;
                    p += q->ui32[1] >> 4;
                } while (q->ui32[2] != 0);
                pB->vunum[ivv][igg]++;
            } while (sge[1].ui32[3] != 0);
        } while (((u8 *)pB->pGIF_H[ivv][igg])[3] == 0);
        pB->gifnum[ivv] = igg + 1;
    }
    return p - d_h;
}
