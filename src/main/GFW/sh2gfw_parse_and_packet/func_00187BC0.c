/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; u16 h[8]; u8 b[16]; } Qw __attribute__((aligned(16)));
typedef union { u32 w[4]; u16 h[8]; u8 b[16]; } Gm;
typedef struct { u32 w[4]; } Vh;
typedef struct { u32 w[4]; } Gf;
typedef struct { u8 p[0xC0]; Qw m[1][3]; } Mx; typedef struct { u8 p0[0x20]; Gm *geom[4][16]; s16 ofs[4][16][8]; s8 p520[0x20]; u8 num[4]; u8 vn[4][16]; s8 p584[0x400]; s16 x984; s16 p986[5]; Mx *x990[4]; Qw *x9A0[4]; s32 x9B0[4]; } Bm __attribute__((aligned(16)));
 typedef struct { u8 p[0x50]; Mx *x50; u8 p54[12]; } Am __attribute__((aligned(16)));
extern s32 D_00E878E0, D_00E878E8;
void func_00188460(Mx *, Gm *, Qw **); s32 func_00186C00(Mx *, Gm *, Vh *, s32 *, Qw **); s32 func_00187680(u16); void func_001861E0(Vh *, Gf *, s32, s32, s32, Qw **); void func_001885D0(Gm *, Qw **);
void func_00186FE0(s32, s32);
s32 func_00187BC0(Bm *man, s32 a1, Qw *b_p, Qw *g_p) {
    s32 itex;
    Mx *tm;
    Qw *b_pack;
    Qw *g_pack;
    s32 tslmax;
    u32 gnum;
    u32 vunum;
    Qw *d_pt;
    u32 i;
    u32 j;
    s32 ex;
    s32 ivv;
    Gm *geom;
    Vh *vu;
    Gf *gif;

    b_pack = b_p;
    g_pack = g_p;
    for (itex = 1; itex < man->x984 + 1; itex++) {
        gnum = man->num[itex];
        d_pt = (Qw *)&man->x9A0[itex];
        man->x9A0[itex] = b_pack;
        tm = man->x990[itex];
    for (i = 0; i < gnum; i++) {
        ivv = -1;
        geom = man->geom[itex][i];
        d_pt = (Qw *)geom;
            b_pack->w[0] = 0x30000002;
            b_pack->w[1] = (u32)tm->m[geom->h[4]];
            b_pack->w[2] = 0x11000000;
            b_pack->w[3] = 0x50000002;
            b_pack++;
            b_pack->w[0] = 0x10000002;
            b_pack->w[1] = 0;
            b_pack->w[2] = 0x11000000;
            b_pack->w[3] = 0x50000002;
            b_pack++;
            b_pack->w[3] = 0;
            b_pack->w[2] = 0xE;
            b_pack->w[1] = 0x10000000;
            b_pack->w[0] = 0x8001;
            b_pack++;
            b_pack->d[1] = 0x3F;
            b_pack->d[0] = 0;
            b_pack++;
            func_00188460(tm, geom, &b_pack);
            d_pt++;
            vunum = man->vn[itex][i];
            for (j = 0; j < vunum; j++) {
                vu = (Vh *)d_pt;
                man->ofs[itex][i][++ivv] = b_pack - man->x9A0[itex];
                ex = func_00186C00(man->x990[itex], geom, vu, &tslmax, &b_pack);
                d_pt += 2;
                do {
                    gif = (Gf *)d_pt;
                    if (d_pt->h[1] & 0x8000) {
                        b_pack->w[0] = (func_00187680(d_pt->h[1]) << 16) | 0x20000000;
                        b_pack->w[1] = (u32)g_pack;
                        b_pack->w[2] = 0;
                        b_pack->w[3] = 0x1000101;
                        b_pack->w[2] = d_pt->h[1];
                    } else {
                        b_pack->w[0] = (func_00187680(d_pt->h[1]) << 16) | 0x20000000;
                        b_pack->w[1] = (u32)g_pack;
                        b_pack->w[2] = 0;
                        b_pack->w[3] = 0x1000101;
                    }
                    b_pack++;
                    func_001861E0(vu, gif, ex, ex * 2 + 4, tslmax, &g_pack);
                    g_pack[-1].w[0] = 0x20000000;
                    g_pack[-1].w[1] = (u32)b_pack;
                    g_pack[-1].d[1] = 0;
                    d_pt += gif->w[1] >> 4;
                } while (gif->w[2]);
            }
            func_001885D0(geom, &b_pack);
    }
        b_pack->w[0] = 0x20000000;
        b_pack->w[1] = 0;
        b_pack->d[1] = 0;
        b_pack++;
        man->x9B0[itex] = b_pack - man->x9A0[itex];
    }
    D_00E878E0 += b_pack - b_p;
    D_00E878E8 += g_pack - g_p;
    func_00186FE0(D_00E878E0, D_00E878E8);
    return (s32)b_pack;
}
