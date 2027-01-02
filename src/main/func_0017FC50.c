/* CFLAGS: -O2,p --tu-context */
/* filterDrawGrid: a name of ours, the original name is not known */
/* KR CFLAGS: -O2,p */
/* E01 CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; u128 q; } Q;
typedef struct { s32 x0; s16 x4; s16 x6; s8 x8; } St;
St *sh2gfw_Get_FilterCommandParams(void); f64 floor(f64); f64 ceil(f64); s32 sh2gfw_GetNowDispFBP(void *); extern u8 D_002D4AA0[]; extern u128 D_002D60D0;
#define TAG(I_) p[I_].w[0] = 0x10000007; p[I_].w[1] = 0; p[I_].w[2] = 0; p[I_].w[3] = 0x50000007
#define W4(I_, A_, B_, C_, D_) p[I_].w[0] = A_; p[I_].w[1] = B_; p[I_].w[2] = C_; p[I_].w[3] = D_
#define DR(I_, A_, B_) p[I_].d[1] = B_; p[I_].d[0] = A_
#define D2(I_, A_, B_) p[I_].d[0] = A_; p[I_].d[1] = B_
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
#if !defined(VERSION_KR) && !(defined(VERSION_2001) && defined(VERSION_PAL))
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
#pragma global_optimizer off
void filterDrawGrid(Q **pp, s32 mode) {
    s32 k; s32 n; s32 base; Q *p; St *st; Q **q_; s32 a; s32 c1; s64 xy1; s32 c0; s64 xy0; s32 d0; s32 d1; s32 d2;
    n = 0;
    st = sh2gfw_Get_FilterCommandParams();
    base = 0;
    p = *pp;
    k = st->x8; if (k > 0) {
        if (st->x4 % 2) a = (s32)floor(1280.0f / (30.0f * k));
        else a = (s32)ceil(1280.0f / (30.0f * k));
    } else a = 0x80;
    TAG(0);
    p[1].w[3] = 0; p[1].w[2] = 0xE; p[1].w[1] = 0x10000000; p[1].w[0] = 0x8006;
    DR(2, 0, 0x3F); DR(3, 0x38002, 0x47); DR(4, 0x13A0001C0, 0x4E); D2(5, 0, 0x14);
    DR(6, (u32)(sh2gfw_GetNowDispFBP(D_002D4AA0) << 5) | 0x664020000, 6);
    if (mode == 1) {
        DR(7, ((s64)a << 32) | 0x62, 0x42); n += 8;
        c0 = c1 = 0x80; d0 = d1 = d2 = 0xFF;
    } else if (mode == 0) {
        DR(7, ((s64)a << 32) | 0x68, 0x42); n += 8;
        c0 = c1 = 0x80; d0 = d1 = d2 = 0xFF;
    } else {
        a *= 8; if (a >= 0x32) a = 0x32;
        c0 = a + 0x80; c1 = 0x80 - a; d0 = 0xFF; d2 = 0; d1 = 0;
        a / 8 || 1;
        DR(7, 0x100000068, 0x42); n += 8;
    }
    TAG(n);
    D2(n + 1, 0x608B400000008001, 0x513513); D2(n + 2, 0, 0);
    W4(n + 3, c0, c1, c1, 0x80); xy0 = (s64)(base + 0x7000) | ((s64)0x7000 << 32); D2(n + 4, xy0, 0x10);
    D2(n + 5, 0x200000002000, 0); W4(n + 6, c0, c1, c1, 0x80); xy1 = (s64)(base + 0x9000) | ((s64)0x9000 << 32); D2(n + 7, xy1, 0x10);
    TAG(n + 8);
    D2(n + 9, 0x6023400000008001, 0xEE5151);
    W4(n + 10, d0, d1, d2, 0x80); D2(n + 11, xy0, 0x10);
    W4(n + 12, d0, d1, d2, 0x80); D2(n + 13, xy1, 0x10);
    { Q *d_ = &p[n + 14]; u128 *s_ = &D_002D60D0; d_->q = *s_; }
    D2(n + 15, 0x60, 0x14);
    p[n + 16].q = 0; p[n + 16].w[0] = 0x60000000;
    *pp = &p[n + 17];
    st->x4++;
}
