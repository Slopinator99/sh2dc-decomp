/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; u128 q; struct { u64 nloop : 15; u64 eop : 1; u64 pad16 : 16; u64 id : 14; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; u64 r0 : 4; u64 r1 : 60; } g; struct { u32 fbp : 9; u32 p9 : 7; u32 fbw : 6; u32 p22 : 2; u32 psm : 6; u32 p30 : 2; u32 msk; u64 reg; } f; } R;
typedef struct { u64 a, b; } D2; typedef struct { D2 d[8]; } D8; typedef struct { u64 p[2]; u64 fbp : 9; u64 rest : 55; u64 q[2]; } Dv;
typedef struct { R tag, r[8], s[5]; u8 clr[0x60]; R tag2, r2[8], s2[5], o[8]; } Ev;
typedef struct { u8 p0[0x10]; s32 x10[3]; s32 x1C[3]; u8 p28[0x98]; Dv dv[3]; u8 p138[8]; Ev ev[3]; } All;
void func_00196210(Dv *, s16, s16, s16, s16, s16); void func_00196690(R *, s16, s16, s16, s16, s16); void func_002A7C58(u8 *, s16, s16, s16, s16, s16, s32, s32, s32, s32, s32);
static inline void zq(void *p) {
    *(u128 *)p = 0;
}
void func_00195BA0(All *a, s16 psm, s16 dpsm, s16 w, s16 h, s16 zt, s16 zp) {
    u32 i;

    for (i = 0; i < 3; i++) {
        func_00196210(&a->dv[i], dpsm, w, h, 0, 0);
    }
    for (i = 0; i < 3; i++) {
        func_00196690(a->ev[i].r, psm, w, h, zt, zp);
    }
    for (i = 0; i < 3; i++) {
        func_002A7C58(a->ev[i].clr, zt, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0, 0, 0, 0, 0);
    }
    for (i = 0; i < 3; i++) {
        *(u128 *)&a->ev[i] = 0;
        a->ev[i].tag.g.nloop = 0x13;
        a->ev[i].tag.g.eop = 1;
        a->ev[i].tag.g.nreg = 1;
        a->ev[i].tag.g.r0 = 0xE;
        *(D2 *)&a->ev[i].tag2 = *(D2 *)&a->ev[i].tag;
        a->ev[i].tag2.g.nloop = 0xD;
        *(D8 *)a->ev[i].r2 = *(D8 *)a->ev[i].r;
    }
    for (i = 0; i < 3; i++) {
        a->dv[i].fbp = a->x1C[i];
        a->ev[i].r[0].f.fbp = a->x10[i];
        a->ev[i].r2[0].f.fbp = a->x10[i];
        a->ev[i].o[0].w[3] = 0;
        a->ev[i].o[0].w[2] = 0xE;
        a->ev[i].o[0].w[1] = 0x10000000;
        a->ev[i].o[0].w[0] = 0x8001;
        a->ev[i].o[1].w[0] = a->ev[i].r[0].f.fbp | ((a->ev[i].r[0].f.psm << 24) | (a->ev[i].r[0].f.fbw << 16));
        a->ev[i].o[1].w[1] = 0;
        a->ev[i].o[1].d[1] = 0x4C;
        a->ev[i].o[2].q = a->ev[i].o[0].q;
        a->ev[i].o[3].w[0] = a->ev[i].r[0].f.fbp | ((a->ev[i].r[0].f.psm << 24) | (a->ev[i].r[0].f.fbw << 16));
        a->ev[i].o[3].w[1] = 0xFF000000;
        a->ev[i].o[3].d[1] = 0x4C;
        a->ev[i].o[4].q = a->ev[i].o[0].q;
        a->ev[i].o[5].w[0] = a->ev[i].r[0].f.fbp | ((a->ev[i].r[0].f.psm << 24) | (a->ev[i].r[0].f.fbw << 16));
        a->ev[i].o[5].w[1] = 0x80000000;
        a->ev[i].o[5].d[1] = 0x4C;
        a->ev[i].o[6].q = a->ev[i].o[0].q;
        a->ev[i].o[7].w[0] = a->ev[i].r[0].f.fbp | ((a->ev[i].r[0].f.psm << 24) | (a->ev[i].r[0].f.fbw << 16));
        a->ev[i].o[7].w[1] = 0xFFFFFF;
        a->ev[i].o[7].d[1] = 0x4C;
    }
    for (i = 0; i < 3; i++) {
        a->ev[i].s[0].w[0] = a->x10[i] | ((psm << 24) | ((w / 64) << 16));
        a->ev[i].s[0].w[1] = 0;
        a->ev[i].s[0].d[1] = 0x4D;
        a->ev[i].s[1].d[1] = 0x4F;
        a->ev[i].s[1].d[0] = ((s64)(zp & 0xF) << 24) | 0x1000001C0;
        a->ev[i].s[2].d[1] = 0x19;
        a->ev[i].s[2].d[0] = a->ev[i].r[2].d[0];
        a->ev[i].s[3].d[1] = 0x41;
        a->ev[i].s[3].d[0] = a->ev[i].r[3].d[0];
        a->ev[i].s[4].d[1] = 0x48;
        a->ev[i].s[4].d[0] = a->ev[i].r[7].d[0];
        a->ev[i].s2[0].q = a->ev[i].s[0].q;
        a->ev[i].s2[1].q = a->ev[i].s[1].q;
        a->ev[i].s2[2].q = a->ev[i].s[2].q;
        a->ev[i].s2[3].q = a->ev[i].s[3].q;
        a->ev[i].s2[4].q = a->ev[i].s[4].q;
    }
}
