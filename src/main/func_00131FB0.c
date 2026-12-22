/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x10]; s16 h10; s8 p12[0xE]; f32 pos[4]; } Ch; typedef struct { s8 p0[0x10]; f32 f10, f14, f18, f1C; f32 p[4]; f32 q[4]; } Wd; typedef struct { Ch *ch; Wd *w; s16 kind; s8 p[6]; } Tb; extern Tb D_004C1284[]; extern Ch *D_0064FD94; extern u8 D_0123626C; s32 func_001849B0(void); f32 *func_002412C0(s32 *); void func_002BDE38(f32 *, f32 *); void func_0017B990(f32 *, f32 *, f32 *, f32 *, s32); s32 func_0017BB80(void); void func_001119D0(f32 *, f32 *); f32 *func_0017BBB0(void); f32 *func_0017BBE0(void); void func_002BDDC0(f32 *, f32 *, f32 *); void func_002BDC48(f32 *, f32 *);
s32 func_00131FB0(s32 no, f32 *a, f32 *b, f32 *r, Ch *c) {
    Ch *ch;
    f32 v1[4];
    f32 v2[4];
    s32 v;
    Wd *w;
    f32 *q;
    if (func_001849B0() == 0) {
        ch = D_0064FD94;
        if (ch->h10 >= 0x100 && ch->h10 < 0x212) {
            return 0;
        }
        return -1;
    }
    if (D_004C1284[no].ch != c) {
        return -1;
    }
    q = func_002412C0(&v);
    if (v == 1) {
        func_002BDE38(b, q);
        return 4;
    }
    if (no < 0) {
        return -1;
    }
    q = (f32 *)D_004C1284[no].w;
    if (q == 0) {
        func_0017B990(a, b, v1, r, 0);
        if (func_0017BB80()) {
            func_001119D0(v2, b);
            return 0;
        }
        func_002BDE38(a, func_0017BBB0());
        func_002BDE38(b, func_0017BBE0());
        return 5;
    }
    switch (D_004C1284[no].kind) {
    case 1:
        func_002BDE38(b, q);
        return 4;
    case 2:
        w = (Wd *)q;
        ch = D_004C1284[no].ch;
        func_002BDE38(a, w->p);
        func_002BDDC0(b, (f32 *)((s32)ch + 0x20), w->p);
        func_002BDC48(b, b);
        r[0] = 0.866f;
        r[1] = w->f10;
        if (D_0123626C == 1) {
            r[2] = w->f14;
        } else {
            r[2] = 1.2f * w->f14;
        }
        return 5;
    case 3:
        w = (Wd *)q;
        func_002BDE38(a, w->p);
        func_002BDE38(b, w->q);
        r[0] = w->f10;
        r[1] = w->f18;
        if (D_0123626C == 1) {
            r[2] = w->f1C;
        } else {
            r[2] = 1.2f * w->f1C;
        }
        return 5;
    default:
        return -1;
    }
}
