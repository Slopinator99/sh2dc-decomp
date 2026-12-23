/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; u128 q; struct { u64 nloop : 15; u64 eop : 1; u64 pad16 : 16; u64 id : 14; u64 pre : 1; u64 prim : 11; u64 flg : 2; u64 nreg : 4; u64 r0 : 4; u64 r1 : 60; } g; struct { u64 fbp : 9; u64 rest : 55; u64 reg; } f; } R;
typedef struct { u64 a, b; } D2;
typedef struct { R tag, r[8]; R s[7]; u8 clr[0x60]; R x; R tag2; R r2[8]; R s2[7]; R o0, o1, o2, o3, o4, o5; } Ev;
typedef struct { u8 p0[0x94]; s32 zb[3]; u8 pA0[0x920 - 0xA0]; Ev ev[3]; } All;
void func_00196CE0(void *, s16, s16, s16, s16); typedef struct { u8 b[0x60]; } C60;
void func_002A7C58(u8 *, s16, s16, s16, s16, s16, s32, s32, s32, s32, s32);
static inline void zq(void *p) {
    *(u128 *)p = 0;
}
void func_001968D0(All *a, s16 w, s16 h, s16 zt, s16 zp) {
    u32 i;

    for (i = 0; i < 3; i++) {
        func_00196CE0(&a->ev[i], w, h, zt, zp);
    }
    for (i = 0; i < 3; i++) {
        func_002A7C58(a->ev[i].clr, zt, 0x800 - (w >> 1), 0x800 - (h >> 1), w, h, 0x80, 0x80, 0x80, 0, 0);
    }
    for (i = 0; i < 3; i++) {
        *(u128 *)&a->ev[i] = 0;
        a->ev[i].tag.g.nloop = 0x16;
        a->ev[i].tag.g.eop = 1;
        a->ev[i].tag.g.nreg = 1;
        a->ev[i].tag.g.r0 = 0xE;
        *(D2 *)&a->ev[i].tag2 = *(D2 *)&a->ev[i].tag;
        a->ev[i].tag2.g.nloop = 0xF;
    }
    for (i = 0; i < 3; i++) {
        a->ev[i].r[0].f.fbp = a->zb[i];
        a->ev[i].r2[0].f.fbp = a->zb[i];
        a->ev[i].x.w[0] = (((w / 64) << 16) | 0x0A000000) | a->zb[i];
        a->ev[i].x.w[1] = 0xFF000000;
        a->ev[i].x.d[1] = 0x4C;
        a->ev[i].o0.w[3] = 0;
        a->ev[i].o0.w[2] = 0xE;
        a->ev[i].o0.w[1] = 0x10000000;
        a->ev[i].o0.w[0] = 0x8001;
        a->ev[i].o1.q = a->ev[i].x.q;
        a->ev[i].o1.w[1] = 0;
        a->ev[i].o2.w[3] = 0;
        a->ev[i].o2.w[2] = 0xE;
        a->ev[i].o2.w[1] = 0x10000000;
        a->ev[i].o2.w[0] = 0x8001;
        a->ev[i].o3.q = a->ev[i].x.q;
        a->ev[i].o4.w[3] = 0;
        a->ev[i].o4.w[2] = 0xE;
        a->ev[i].o4.w[1] = 0x10000000;
        a->ev[i].o4.w[0] = 0x8001;
        a->ev[i].o5.q = a->ev[i].x.q;
        a->ev[i].o5.w[1] = 0x80000000;
    }
    for (i = 0; i < 3; i++) {
        a->ev[i].s[0].d[1] = 0x42;
        a->ev[i].s[0].d[0] = 0x48;
        a->ev[i].s2[0].q = a->ev[i].s[0].q;
        a->ev[i].s[1].d[1] = 0x4D;
        a->ev[i].s[1].d[0] = a->ev[i].x.d[0];
        a->ev[i].s[2].d[1] = 0x4F;
        a->ev[i].s[2].d[0] = a->ev[i].r[1].d[0];
        a->ev[i].s[3].d[1] = 0x19;
        a->ev[i].s[3].d[0] = a->ev[i].r[2].d[0];
        a->ev[i].s[4].d[1] = 0x41;
        a->ev[i].s[4].d[0] = a->ev[i].r[3].d[0];
        a->ev[i].s[5].d[1] = 0x43;
        a->ev[i].s[5].d[0] = 0x42;
        a->ev[i].s[6].d[1] = 0x48;
        a->ev[i].s[6].d[0] = a->ev[i].r[7].d[0];
        a->ev[i].s2[0].q = a->ev[i].s[0].q;
        a->ev[i].s2[1].q = a->ev[i].s[1].q;
        a->ev[i].s2[2].q = a->ev[i].s[2].q;
        a->ev[i].s2[3].q = a->ev[i].s[3].q;
        a->ev[i].s2[4].q = a->ev[i].s[4].q;
        a->ev[i].s2[5].q = a->ev[i].s[5].q;
        a->ev[i].s2[6].q = a->ev[i].s[6].q;
    }
}
