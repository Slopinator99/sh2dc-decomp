/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q; typedef struct { Q q[12]; } Bk; typedef struct { s8 p[0x18]; } Fb;
typedef struct { s8 p0[0xD0]; struct { u32 fbp : 9; s8 r[0x24]; } fb[3]; s8 p118[0x1048]; Bk b[6]; } G;
#pragma peephole off
void func_00196E50(G *g, s16 w, s16 h) {
    u32 fbp;
    u32 i;
    s32 fw;
    s32 v;
    s32 n;
    G *p;


    g->b[0].q[0].w[3] = 0;
    g->b[0].q[0].w[2] = 0xE;
    g->b[0].q[0].w[1] = 0x10000000;
    g->b[0].q[0].w[0] = 0x8005;
    fw = (w >> 6) << 16;
    g->b[0].q[1].w[0] = fw;
    g->b[0].q[1].w[1] = 0;
    g->b[0].q[1].d[1] = 0x4C;
    g->b[0].q[2].d[0] = ((s64)(w - 1) << 16) | ((s64)(h - 1) << 48);
    g->b[0].q[2].d[1] = 0x40;
    g->b[0].q[3].d[1] = 0x18;
    g->b[0].q[3].d[0] = ((0x800 - (s64)(w >> 1)) << 4) | ((u64)((0x800 - (s64)(h >> 1)) << 4) << 32);
    g->b[0].q[4].d[1] = 0x4E;
    g->b[0].q[4].d[0] = 0x10A0001C0LL;
    g->b[0].q[5].d[1] = 0x47;
    g->b[0].q[5].d[0] = 0x38002;
    g->b[0].q[6].w[3] = 0;
    g->b[0].q[6].w[2] = 0xE;
    g->b[0].q[6].w[1] = 0x10000000;
    g->b[0].q[6].w[0] = 0x8001;
    g->b[0].q[7].q = g->b[0].q[1].q;
    g->b[0].q[8].q = g->b[0].q[6].q;
    g->b[0].q[9].q = g->b[0].q[1].q;
    g->b[0].q[9].w[1] = 0xFF000000;
    g->b[0].q[10].q = g->b[0].q[6].q;
    g->b[0].q[11].q = g->b[0].q[1].q;
    g->b[0].q[11].w[1] = 0x80000000;
    for (i = 1; i < 6; i++) {
        g->b[i] = g->b[0];
    }
    for (i = 0; i < 6; i += 2) {
        fbp = (g->fb[((i >> 1) + 1) % 3].fbp) + 0x40;
        v = fw | fbp;
        n = i * 0xC0;
        p = (G *)(n + (s32)g);
        p->b[0].q[1].w[0] = v;
        p->b[0].q[1].w[1] = 0;
        p->b[0].q[1].d[1] = 0x4C;
        p->b[1].q[1].w[0] = fw | (fbp + 0x20);
        p->b[1].q[1].w[1] = 0;
        p->b[1].q[1].d[1] = 0x4C;
        p->b[0].q[7].q = p->b[0].q[1].q;
        p->b[1].q[7].q = p->b[1].q[1].q;
        p->b[0].q[9].q = p->b[0].q[1].q;
        p->b[0].q[9].w[1] = 0xFF000000;
        p->b[1].q[9].q = p->b[1].q[1].q;
        p->b[1].q[9].w[1] = 0xFF000000;
        p->b[0].q[11].q = p->b[0].q[1].q;
        p->b[0].q[11].w[1] = 0x80000000;
        p->b[1].q[11].q = p->b[1].q[1].q;
        p->b[1].q[11].w[1] = 0x80000000;
    }
}
