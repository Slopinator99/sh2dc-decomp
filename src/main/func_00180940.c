/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q1;
#define QC(d, s) (*(Q1 *)&(d) = *(Q1 *)&(s))
typedef union { u128 q; u64 d[2]; u32 w[4]; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2, h4, h6; s8 p8[0x12]; s16 h1A, h1C; } Pf;
Pf *func_00181740(void);
extern s8 D_002D4AA0[]; extern Qw D_002D60B0, D_002D60D0; extern u8 D_002D6EB0[4], D_002D6EA5; extern u32 D_002D6EB4; extern u16 D_002D6DD8; extern s32 D_002D4AAC; extern s8 D_00E794C0[];
u32 func_00195B30(s8 *, s32); s32 func_00195B00(s8 *); void func_00181FF0(Qw **, Qw *);
typedef struct { s32 v[4]; } Ic;
s32 func_00180940(Qw **pp, s32 mode, Ic *col) {
    s32 ix;
    Qw *qwd;
    s32 tx;
    s32 ty;
    s32 a;
    Pf *pf;

    ix = 0;
    qwd = *pp;
    pf = func_00181740();
    qwd[0].w[0] = 0x10000005;
    qwd[0].w[1] = 0;
    qwd[0].w[2] = 0;
    qwd[0].w[3] = 0x50000005;
    qwd[1].w[3] = 0;
    qwd[1].w[2] = 0xE;
    qwd[1].w[1] = 0x10000000;
    qwd[1].w[0] = 0x8004;
    qwd[2].d[1] = 0x3F;
    qwd[2].d[0] = 0;
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = 0x38002;
    qwd[4].d[1] = 0x4E;
    qwd[4].d[0] = 0x13A0001C0;
    qwd[5].d[1] = 8;
    qwd[5].d[0] = 5;
    qwd[6].w[0] = 0x10000006;
    qwd[6].w[1] = 0;
    qwd[6].w[2] = 0;
    qwd[6].w[3] = 0x50000006;
    qwd[7].d[0] = 0x5003400000008001;
    qwd[7].d[1] = 0xE5151;
    qwd[8].w[0] = col->v[0];
    qwd[8].w[1] = col->v[1];
    qwd[8].w[2] = col->v[2];
    qwd[8].w[3] = 0x80;
    qwd[9].d[0] = 0x700000007000;
    qwd[9].d[1] = 0x10;
    qwd[10].w[0] = col->v[0];
    qwd[10].w[1] = col->v[1];
    qwd[10].w[2] = col->v[2];
    qwd[10].w[3] = 0x80;
    qwd[11].d[0] = 0x900000009000;
    qwd[11].d[1] = 0x10;
    qwd[12].d[0] = 0x60;
    qwd[12].d[1] = 0x14;
    if ((f32)pf->h6 >= 0.0f) {
        if (!(pf->h6 > pf->h4)) {
            if (pf->h6 == 0) {
                qwd[13].q = 0;
                qwd[13].w[0] = 0x60000000;
                return 0;
            }
            pf->h4 = pf->h6;
        }
    } else {
        pf->h4 = -pf->h6;
    }
    qwd[13].w[0] = 0x10000007;
    qwd[13].w[1] = 0;
    qwd[13].w[2] = 0;
    qwd[13].w[3] = 0x50000007;
    qwd[14].w[3] = 0;
    qwd[14].w[2] = 0xE;
    qwd[14].w[1] = 0x10000000;
    qwd[14].w[0] = 0x8006;
    qwd[15].d[1] = 0x3F;
    qwd[15].d[0] = 0;
    qwd[16].d[1] = 0x47;
    qwd[16].d[0] = 0x38002;
    a = (pf->h4 << 7) / pf->h6;
    if (a < 0) {
        a = 0;
    }
    qwd[17].d[1] = 0x42;
    qwd[17].d[0] = ((s64)a << 32) | 0x64;
    qwd[18].d[1] = 6;
    qwd[18].d[0] = (u64)func_00195B30(D_002D4AA0, 7) | 0x664020000 | ((u64)D_002D6EB4 << 35);
    if (D_002D6DD8 == 0) {
    qwd[19].d[0] = 0x60;
    qwd[19].d[1] = 0x14;
        ix += 20;
        tx = pf->h0 - 4;
        ty = pf->h2 - 4;
    } else {
    qwd[19].d[0] = 0x60;
    qwd[19].d[1] = 0x14;
        ix += 20;
        tx = 0;
        ty = 0;
    }
    qwd[(u32)(ix)].d[1] = 8;
    qwd[(u32)(ix)].d[0] = 5;
    qwd[(u32)(ix + 1)].w[0] = 0x10000008;
    qwd[(u32)(ix + 1)].w[1] = 0;
    qwd[(u32)(ix + 1)].w[2] = 0;
    qwd[(u32)(ix + 1)].w[3] = 0x50000008;
    qwd[(u32)(ix + 2)].d[0] = 0x70AB400000008001;
    qwd[(u32)(ix + 2)].d[1] = 0xE513513;
    qwd[(u32)(ix + 3)].d[0] = 0;
    qwd[(u32)(ix + 3)].d[1] = 0;
    qwd[(u32)(ix + 4)].w[0] = D_002D6EB0[0];
    qwd[(u32)(ix + 4)].w[1] = D_002D6EB0[1];
    qwd[(u32)(ix + 4)].w[2] = D_002D6EB0[2];
    qwd[(u32)(ix + 4)].w[3] = D_002D6EB0[3];
    qwd[(u32)(ix + 5)].d[0] = (s64)(tx + 0x7000) | ((s64)(ty + 0x7000) << 32);
    qwd[(u32)(ix + 5)].d[1] = 0x10;
    qwd[(u32)(ix + 6)].d[0] = 0x200000002000;
    qwd[(u32)(ix + 6)].d[1] = 0;
    qwd[(u32)(ix + 7)].w[0] = D_002D6EB0[0];
    qwd[(u32)(ix + 7)].w[1] = D_002D6EB0[1];
    qwd[(u32)(ix + 7)].w[2] = D_002D6EB0[2];
    qwd[(u32)(ix + 7)].w[3] = D_002D6EB0[3];
    qwd[(u32)(ix + 8)].d[0] = (s64)(tx + 0x9000) | ((s64)(ty + 0x9000) << 32);
    qwd[(u32)(ix + 8)].d[1] = 0x10;
    if (D_002D6DD8 == 0) {
        *(&qwd->d[1] + (ix + 9) * 2) = 0xF;
    } else {
    qwd[(u32)(ix + 9)].d[0] = 0x60;
    qwd[(u32)(ix + 9)].d[1] = 0x14;
    }
    qwd[(u32)(ix + 10)].q = 0;
    qwd[(u32)(ix + 10)].w[0] = 0x60000000;
    *pp = qwd;
    pf->h4++;
    return 1;
}
