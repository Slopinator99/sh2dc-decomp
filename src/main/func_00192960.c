/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 h[8]; } H; typedef struct { f32 x, y, z, w; } F4; typedef union { F4 f; s16 h[8]; } U;
typedef struct { s8 p[0x60]; u32 *q; s8 p64[8]; s16 n; s16 p6E; } Pt; typedef struct { s8 p[0x84]; Pt *tab; } Man; typedef struct { s32 p; u32 *cur; } Pk;
void func_00192960(Man *m, Pk *pk, s8 *d) {
    H hd;
    U u;
    H h2;
    u32 *q;
    s16 n;

    q = pk->cur;
    n = -1;
    hd = *(H *)d;
    d += 0x10;
    while (hd.h[2] != 0) {
        n++;
        u.f = *(F4 *)d;
        m->tab[n].q = q;
        m->tab[n].n = u.h[2];
        q[0] = 0x30000001;
        q[1] = (u32)(d + 0x10) & 0x7FFFFFFF;
        q[2] = 0x1000101;
        q[3] = 0x6D020000;
        d += 0x60;
        q[4] = 0x30000006;
        q[5] = (u32)&m->tab[n] & 0x7FFFFFFF;
        q[6] = 0x1000101;
        q[7] = 0x6C060006;
        q[8] = 0x10000000;
        q[9] = 0;
        q[10] = 0x14000000;
        q[11] = 0x11000000;
        q += 12;
        while (u.h[3] != 0) {
            h2 = *(H *)d;
            if (h2.h[1] == 5 || h2.h[1] == 6) {
                q[0] = 0x30000001;
                q[1] = (u32)d;
                q[2] = 0x1000101;
                q[3] = 0x6D028000;
                q[4] = 0x30000001;
                q[5] = (u32)(d + 0x10);
                q[6] = 0x1000102;
                q[7] = 0x6D028002;
                q[8] = (h2.h[3] - 2) | 0x30000000;
                q[9] = (u32)(d + 0x20);
                q[10] = 0x1000203;
                q[11] = ((h2.h[2] - 3) << 16) | 0x6D008006;
                q[12] = 0x10000000;
                q[13] = 0;
                q[14] = 0;
                q[15] = 0x17000000;
                q += 16;
            }
            d += h2.h[3] * 16;
            u.h[3]--;
        }
        q[0] = 0x60000000;
        q[1] = 0;
        q[2] = 0;
        q[3] = 0;
        q += 4;
        hd.h[2]--;
    }
    pk->cur = q;
}
