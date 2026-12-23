/* CFLAGS: -O2,p */
/* DATA: 0x2D4A00 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } Q1;
#define QC(d, s) { Q1 *d_ = (Q1 *)&(d); *d_ = *(Q1 *)&(s); }
typedef union { u128 q; u64 d[2]; u32 w[4]; u16 h[8]; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2, h4, h6; s8 p8[0x12]; s16 h1A, h1C; } Pf;
Pf *func_00181740(void);
extern s8 D_002D4AA0[]; extern Qw D_002D60B0, D_002D60D0; extern u8 D_002D6EB0[4], D_002D6EA5; extern u32 D_002D6EB4; extern u16 D_002D6DD8; extern s32 D_002D4AAC; extern s8 D_00E794C0[];
u32 func_00195B30(s8 *, s32); s32 func_00195B00(s8 *); void func_00181FF0(Qw **, Qw *);
typedef struct { s8 h[0x370]; struct { Q1 a, b, c; s8 p[0x270]; } d[3]; } Gd;
void func_0017E9E0(Qw **pp, s32 n, s32 compo, s32 step, s32 ratio, s32 aref, s32 mode) {
    u32 t;
    s32 ix = 0;
    s32 y;
    s32 sw = 1;
    s32 x;
    Qw *qwd;
    s32 j;
    s32 i;
    s32 cnt;
    s32 k;
    s32 sz;
    s32 cent;
    s32 idd[3] = { 2, 0, 1 };
    Qw tex[2];
    Qw frm[2];
    s16 dx[8];
    s16 dy[8];

    qwd = *pp;
    t = func_00195B30(D_002D4AA0, 7) >> 5;
    *(Q1 *)&frm[0] = ((Gd *)D_002D4AA0)->d[idd[D_002D4AAC]].a;
    frm[1].w[0] = t | 0x80000;
    frm[1].w[1] = 0;
    frm[1].d[1] = 0x4C;
    tex[0].d[1] = 6;
    tex[0].d[0] = (s64)(u64)func_00195B30(D_002D4AA0, 7) | 0x664020000;
    tex[1].d[1] = 6;
    tex[1].d[0] = (s64)(frm[0].h[0] << 5) | 0x664020000;
    qwd[0].w[0] = 0x10000008;
    qwd[0].w[1] = 0;
    qwd[0].w[2] = 0;
    qwd[0].w[3] = 0x50000008;
    qwd[1].w[3] = 0;
    qwd[1].w[2] = 0xE;
    qwd[1].w[1] = 0x10000000;
    qwd[1].w[0] = 0x8007;
    qwd[2].d[1] = 0x3F;
    qwd[2].d[0] = 0;
    switch (mode) {
    case 0:
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = ((s64)aref << 4) | 0x3800A;
        ix += 4;
        break;
    case 1:
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = ((s64)aref << 4) | 0x3800D;
        ix += 4;
        break;
    default:
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = ((s64)aref << 4) | 0x38007;
        ix += 4;
        break;
    }
    qwd[(u32)(ix)].d[1] = 0x4E;
    qwd[(u32)(ix)].d[0] = 0x13A0001C0;
    QC(qwd[(u32)(ix + 1)], tex[0]);
    qwd[(u32)(ix + 2)].d[0] = 0x60;
    qwd[(u32)(ix + 2)].d[1] = 0x14;
    qwd[(u32)(ix + 3)].d[1] = 0x42;
    qwd[(u32)(ix + 3)].d[0] = ((s64)ratio << 32) | 0x64;
    qwd[(u32)(ix + 4)].d[1] = 8;
    qwd[(u32)(ix + 4)].d[0] = 5;
    ix += 5;
    if (n) {
        cent = n / 2;
        sz = step << 2;
        if (n & 1) {
            for (k = 0; k < n; k++) {
                dx[k] = sz * (k - cent) - 4;
 dy[k] = sz * (k - cent) - 4;
            }
        } else {
            for (k = 0; k < n; k++) {
                if (k < cent) {
                    dx[k] = sz * (k - cent) - sz / 2 - 4;
 dy[k] = sz * (k - cent) - sz / 2 - 4;
                } else {
                    dx[k] = sz / 2 + sz * (k - cent) - 4;
 dy[k] = sz / 2 + sz * (k - cent) - 4;
                }
            }
        }
    cnt = n * (n * 10);
    qwd[(u32)(ix)].w[0] = cnt | 0x10000000;
    qwd[(u32)(ix)].w[1] = 0;
    qwd[(u32)(ix)].w[2] = 0;
    qwd[(u32)(ix)].w[3] = cnt | 0x50000000;
        ix++;
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
    qwd[(u32)(ix)].d[0] = 0x90AB400000008001;
    qwd[(u32)(ix)].d[1] = 0x513513EEE;
    qwd[(u32)(ix + 1)] = frm[(u32)sw];
    qwd[(u32)(ix + 2)] = tex[(u32)sw];
                sw ^= 1;
                qwd[(u32)(ix + 3)].d[1] = 0xF;
    qwd[(u32)(ix + 4)].d[0] = 0;
    qwd[(u32)(ix + 4)].d[1] = 0;
    qwd[(u32)(ix + 5)].w[0] = 0x80;
    qwd[(u32)(ix + 5)].w[1] = 0x80;
    qwd[(u32)(ix + 5)].w[2] = 0x80;
    qwd[(u32)(ix + 5)].w[3] = 0x80;
    qwd[(u32)(ix + 6)].d[0] = (s64)(dx[j] + 0x7000) | ((s64)(dy[i] + 0x7000) << 32);
    qwd[(u32)(ix + 6)].d[1] = 0x10;
    qwd[(u32)(ix + 7)].d[0] = 0x1FF000001FF0;
    qwd[(u32)(ix + 7)].d[1] = 0;
    qwd[(u32)(ix + 8)].w[0] = 0x80;
    qwd[(u32)(ix + 8)].w[1] = 0x80;
    qwd[(u32)(ix + 8)].w[2] = 0x80;
    qwd[(u32)(ix + 8)].w[3] = 0x80;
    qwd[(u32)(ix + 9)].d[0] = (s64)(dx[j] + 0x9000) | ((s64)(dy[i] + 0x9000) << 32);
    qwd[(u32)(ix + 9)].d[1] = 0x10;
                ix += 10;
            }
        }
        x = y = -4;
        if (sw == 0) {
    qwd[(u32)(ix)].w[0] = 0x10000009;
    qwd[(u32)(ix)].w[1] = 0;
    qwd[(u32)(ix)].w[2] = 0;
    qwd[(u32)(ix)].w[3] = 0x50000009;
    qwd[(u32)(ix + 1)].d[0] = 0x80AB400000008001;
    qwd[(u32)(ix + 1)].d[1] = 0x513513EE;
    qwd[(u32)(ix + 2)] = frm[(u32)sw];
    qwd[(u32)(ix + 3)] = tex[(u32)sw];
    qwd[(u32)(ix + 4)].d[0] = 0;
    qwd[(u32)(ix + 4)].d[1] = 0;
    qwd[(u32)(ix + 5)].w[0] = 0x80;
    qwd[(u32)(ix + 5)].w[1] = 0x80;
    qwd[(u32)(ix + 5)].w[2] = 0x80;
    qwd[(u32)(ix + 5)].w[3] = 0x80;
    qwd[(u32)(ix + 6)].d[0] = (s64)(x + 0x7000) | ((s64)(y + 0x7000) << 32);
    qwd[(u32)(ix + 6)].d[1] = 0x10;
    qwd[(u32)(ix + 7)].d[0] = 0x1FF000001FF0;
    qwd[(u32)(ix + 7)].d[1] = 0;
    qwd[(u32)(ix + 8)].w[0] = 0x80;
    qwd[(u32)(ix + 8)].w[1] = 0x80;
    qwd[(u32)(ix + 8)].w[2] = 0x80;
    qwd[(u32)(ix + 8)].w[3] = 0x80;
    qwd[(u32)(ix + 9)].d[0] = (s64)(x + 0x9000) | ((s64)(y + 0x9000) << 32);
    qwd[(u32)(ix + 9)].d[1] = 0x10;
            ix += 10;
        }
    }
    qwd[(u32)(ix)].q = 0;
    qwd[(u32)(ix)].w[0] = 0x60000000;
    *pp = &qwd[(u32)(ix)];
}
