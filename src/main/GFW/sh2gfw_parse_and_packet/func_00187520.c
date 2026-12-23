/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { u32 w[4]; } Q;
typedef struct { s32 x0; s32 *x4; s32 x8; Q *xC; Q *x10[4]; Q *x20[4][16]; s8 p120[0x420]; u8 x540[4]; u8 x544[4][16]; u8 x584[4][16][16]; } B;
static inline s32 sz(u16 n) {
    return n + 1;
}
static inline s32 s1(u16 n) {
    return n + 1;
}
static inline s32 s2(s32 n) {
    return n + 1;
}
static inline Q *ad(Q *p, u16 n) {
    return p + 1 + n + 1;
}
s32 func_00187520(Q *d_h, B *pB) {
    s32 itex;
    Q *sge;
    s32 igg;
    s32 ivv;
    Q *p;
    Q *q;
    u16 n;

    p = d_h;
    pB->xC = d_h;
    p++;
    for (ivv = 1; (u32)ivv < pB->x4[10] + 1; ivv++) {
        pB->x10[ivv] = p;
        p += 3;
        igg = -1;
        do {
            pB->x20[ivv][++igg] = p;
            n = *(u16 *)pB->x20[ivv][igg];
            if (n) {
                p += s2(s1(n));
            } else {
                p++;
            }
            itex = -1;
            do {
                sge = p;
                pB->x584[ivv][igg][++itex] = 0;
                p += 2;
                do {
                    q = p;
                    pB->x584[ivv][igg][itex]++;
                    p += q->w[1] >> 4;
                } while (q->w[2] != 0);
                pB->x544[ivv][igg]++;
            } while (sge[1].w[3] != 0);
        } while (((u8 *)pB->x20[ivv][igg])[3] == 0);
        pB->x540[ivv] = igg + 1;
    }
    return p - d_h;
}
