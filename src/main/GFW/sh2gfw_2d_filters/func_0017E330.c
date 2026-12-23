/* CFLAGS: -O2,p */
/* DATA: 0x2D49E0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q1;
#define QC(d, s) { Q1 *d_ = (Q1 *)&(d); *d_ = *(Q1 *)&(s); }
typedef union { u128 q; u64 d[2]; u32 w[4]; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2, h4, h6; s8 p8[0x12]; s16 h1A, h1C; } Pf;
Pf *func_00181740(void);
extern s8 D_002D4AA0[]; extern Qw D_002D60B0, D_002D60D0; extern u8 D_002D6EB0[4], D_002D6EA5; extern u32 D_002D6EB4; extern u16 D_002D6DD8; extern s32 D_002D4AAC; extern s8 D_00E794C0[];
u32 func_00195B30(s8 *, s32); s32 func_00195B00(s8 *); void func_00181FF0(Qw **, Qw *);
typedef struct { s8 h[0x370]; struct { Q1 a, b, c; s8 p[0x270]; } d[3]; } Gd;
void func_0017E330(Qw **pp, u32 ratio, u32 pam, u32 mode, s32 loop) {
    Qw *volatile pqwd;
    s32 ix;
    s32 x;
    s32 y;
    s32 col;
    s32 i;
    s32 j;
    Qw *qwd;

    pqwd = *pp;
    ix = 0;
    {
    s32 idd[3] = { 2, 0, 1 };

    pqwd->w[0] = 0x10000006;
    pqwd->w[1] = 0;
    pqwd->w[2] = 0;
    pqwd->w[3] = 0x50000006;
    pqwd = pqwd + 1;
    pqwd->w[3] = 0;
    pqwd->w[2] = 0xE;
    pqwd->w[1] = 0x10000000;
    pqwd->w[0] = 0x8004;
    pqwd = pqwd + 1;
    pqwd->d[1] = 0x50;
    pqwd->d[0] = 0x1402350014020000;
    pqwd = pqwd + 1;
    pqwd->d[1] = 0x51;
    pqwd->d[0] = 0;
    pqwd = pqwd + 1;
    pqwd->d[1] = 0x52;
    pqwd->w[0] = 0x80;
    pqwd->w[1] = 0x80;
    pqwd = pqwd + 1;
    pqwd->d[1] = 0x53;
    pqwd->d[0] = 0;
    pqwd = pqwd + 1;
    pqwd->w[3] = 0;
    pqwd->w[2] = 0;
    pqwd->w[1] = 0x8000000;
    pqwd->w[0] = 0x8200;
    pqwd = pqwd + 1;
    pqwd->w[0] = 0x30000200;
    pqwd->w[1] = (u32)D_00E794C0 & 0x7FFFFFFF;
    pqwd->w[2] = 0;
    pqwd->w[3] = 0;
    pqwd->w[3] = 0x50000200;
    pqwd = pqwd + 1;
    qwd = pqwd;
    qwd[0].w[0] = 0x10000009;
    qwd[0].w[1] = 0;
    qwd[0].w[2] = 0;
    qwd[0].w[3] = 0x50000009;
    qwd[1].w[3] = 0;
    qwd[1].w[2] = 0xE;
    qwd[1].w[1] = 0x10000000;
    qwd[1].w[0] = 0x8008;
    qwd[2].d[1] = 0x3F;
    qwd[2].d[0] = 0;
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = 0x3001D;
    qwd[4].d[1] = 0x4E;
    qwd[4].d[0] = 0x13A0001C0;
    qwd[5].d[1] = 6;
    qwd[5].d[0] = 0x2006F881DD40B500;
    if (D_002D6DD8 == 0) {
    qwd[6].d[0] = 0x60;
    qwd[6].d[1] = 0x14;
        ix += 7;
        x = -4;
        y = -4;
    } else {
    qwd[6].d[0] = 0x60;
    qwd[6].d[1] = 0x14;
        ix += 7;
        x = 0;
        y = 0;
    }
    qwd[(u32)(ix)].d[1] = 8;
    qwd[(u32)(ix)].d[0] = 5;
    ix++;
    if (mode == 1) {
    if (pam == 0) {
    qwd[(u32)(ix)].d[1] = 0x42;
    qwd[(u32)(ix)].d[0] = ((u64)ratio << 32) | 0x21;
        ix++;
    } else if (pam == 1) {
    qwd[(u32)(ix)].d[1] = 0x42;
    qwd[(u32)(ix)].d[0] = ((u64)ratio << 32) | 0x11;
        ix++;
    }
    if (loop == 1) {
        qwd[(u32)(ix)].d[1] = 0xF;
        ix++;
    } else {
    *(Q1 *)&qwd[(u32)(ix)] = ((Gd *)D_002D4AA0)->d[(u32)D_002D4AAC].c;
        ix++;
    }
    } else {
        s32 idd[3] = { 2, 0, 1 };
    
    if (pam == 0) {
    qwd[(u32)(ix)].d[1] = 0x42;
    qwd[(u32)(ix)].d[0] = ((u64)ratio << 32) | 0x21;
        ix++;
    } else if (pam == 1) {
    qwd[(u32)(ix)].d[1] = 0x42;
    qwd[(u32)(ix)].d[0] = ((u64)ratio << 32) | 0x11;
        ix++;
    }
    if (loop == 1) {
        qwd[(u32)(ix)].d[1] = 0xF;
        ix++;
    } else {
    *(Q1 *)&qwd[(u32)(ix)] = ((Gd *)D_002D4AA0)->d[(u32)D_002D4AAC].c;
        ix++;
    }
    }
    col = D_002D6EA5;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
    qwd[(u32)(ix)].w[0] = 0x10000007;
    qwd[(u32)(ix)].w[1] = 0;
    qwd[(u32)(ix)].w[2] = 0;
    qwd[(u32)(ix)].w[3] = 0x50000007;
    qwd[(u32)(ix + 1)].d[0] = 0x60AB400000008001;
    qwd[(u32)(ix + 1)].d[1] = 0x513513;
    qwd[(u32)(ix + 2)].d[0] = 0;
    qwd[(u32)(ix + 2)].d[1] = 0;
    qwd[(u32)(ix + 3)].w[0] = col;
    qwd[(u32)(ix + 3)].w[1] = col;
    qwd[(u32)(ix + 3)].w[2] = col;
    qwd[(u32)(ix + 3)].w[3] = 0x80;
    qwd[(u32)(ix + 4)].d[0] = (s64)(x + 0x7000 + ((i * 0x80) << 4)) | ((s64)(y + 0x7000 + ((j * 0x80) << 4)) << 32);
    qwd[(u32)(ix + 4)].d[1] = 0x10;
    qwd[(u32)(ix + 5)].d[0] = 0x80000000800;
    qwd[(u32)(ix + 5)].d[1] = 0;
    qwd[(u32)(ix + 6)].w[0] = col;
    qwd[(u32)(ix + 6)].w[1] = col;
    qwd[(u32)(ix + 6)].w[2] = col;
    qwd[(u32)(ix + 6)].w[3] = 0x80;
    qwd[(u32)(ix + 7)].d[0] = (s64)(x + 0x6FFF + ((i * 0x80 + 0x80) << 4)) | ((s64)(y + 0x6FFF + ((j * 0x80 + 0x80) << 4)) << 32);
    qwd[(u32)(ix + 7)].d[1] = 0x10;
            ix += 8;
        }
    }
    pqwd = &qwd[(u32)(ix)];
    if (loop != 1) {
        func_00181FF0((Qw **)&pqwd, &D_002D60B0);
    }
    pqwd->w[0] = 0x70000000;
    pqwd->w[1] = 0;
    pqwd->d[1] = 0;
    pqwd = pqwd + 1;
    *pp = pqwd;
    }
}
