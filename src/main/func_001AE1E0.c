/* CFLAGS: -O2,p */
/* shadowMakeGsPacket: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0xC0]; s32 wc[4]; u64 d[22]; u128 q180, q190; s32 w1A0[5]; f32 w1B4; s32 w1B8[2]; s8 p1C0[0x50]; s32 w210[2]; } P;
typedef struct { s8 p[0x1B20]; u128 q1B20; s8 p1B30[0x10]; u128 q1B40; } W;
void shadowMakeGsPacket(P *p, W *w) {
    u128 t;
    p->wc[0] = 8;
    p->wc[1] = 8;
    p->wc[2] = 8;
    p->wc[3] = 0x80;
    p->d[0] = 0x1000000000000001LL;
    p->d[1] = 1;
    p->d[2] = 0x8000;
    p->d[3] = 0;
    p->d[4] = 0x5022C00000000001LL;
    p->d[5] = 0x4444E;
    p->d[6] = 0x5021C00000008001LL;
    p->d[7] = 0x444E1;
    p->d[8] = 0x6022C00000008001LL;
    p->d[9] = 0x4444E1;
    p->d[10] = 0x7022C00000008001LL;
    p->d[11] = 0x44444E1;
    p->d[12] = 0x8022C00000008001LL;
    p->d[13] = 0x444444E1;
    p->d[14] = 0x9022C00000008001LL;
    p->d[15] = 0x4444444E1LL;
    p->d[16] = 0xA022C00000008001LL;
    p->d[17] = 0x44444444E1LL;
    p->d[18] = 0xB022C00000008001LL;
    p->d[19] = 0x444444444E1LL;
    p->d[20] = 0xC022C00000008001LL;
    p->d[21] = 0x4444444444E1LL;
    t = w->q1B40;
    p->q180 = t;
    t = w->q1B20;
    p->q190 = t;
    p->w1A0[0] = 1;
    p->w1A0[1] = 0;
    p->w1A0[2] = 0;
    p->w1A0[3] = 0;
    p->w1A0[4] = 0;
    p->w1B4 = 1.0f;
    p->w1B8[0] = 0;
    p->w1B8[1] = 0;
    p->w210[0] = 0;
    p->w210[1] = 0;
}
