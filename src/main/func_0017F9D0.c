/* CFLAGS: -O2,p */
/* filterDrawFade: a name of ours, the original name is not known */
/* DATA: 0x2D4A20 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
typedef struct { struct { s8 p[0xF0]; u128 q; s8 r[0x1A0]; } a[4]; } TT; extern TT D_002D4AA0; extern s32 D_002D4AAC; s32 sh2gfw_GetTexTBP0(TT *, s32); f32 shRandF(void);
void filterDrawFade(Q **pp, s32 a, s32 al) {
    Q *q;
    s32 r;
    s32 tab[3] = { 2, 0, 1 };
    q = *pp;
    q[0].w[0] = 0x10000009;
    q[0].w[1] = 0;
    q[0].w[2] = 0;
    q[0].w[3] = 0x50000009;
    q[1].w[3] = 0;
    q[1].w[2] = 0xE;
    q[1].w[1] = 0x10000000;
    q[1].w[0] = 0x8008;
    q[2].d[1] = 0x3F;
    q[2].d[0] = 0;
    q[3].d[1] = 0x47;
    q[3].d[0] = 0x38002;
    q[4].d[1] = 0x4E;
    q[4].d[0] = 0x13A0001C0LL;
    q[5].d[1] = 6;
    q[5].d[0] = (u64)(u32)sh2gfw_GetTexTBP0(&D_002D4AA0, 7) | 0x264020000LL;
    q[6].d[0] = 0;
    q[6].d[1] = 0x14;
    q[7].d[1] = 8;
    q[7].d[0] = 5;
    q[8].d[1] = 0x42;
    q[8].d[0] = 0x44;
    q[9].q = ((TT *)((s32)&D_002D4AA0 + tab[D_002D4AAC] * 0x2A0))->a[1].q;
    q[10].w[0] = 0x10000008;
    q[10].w[1] = 0;
    q[10].w[2] = 0;
    q[10].w[3] = 0x50000008;
    r = 64.0f * shRandF();
    q[11].d[0] = 0x70AB400000008001LL;
    q[11].d[1] = 0xE513513;
    q[12].d[0] = 0;
    q[12].d[1] = 0;
    q[13].w[0] = 0x80;
    q[13].w[1] = 0x80;
    q[13].w[2] = 0x80;
    q[13].w[3] = al;
    q[14].d[0] = (s64)(0x7000 - r) | ((s64)(0x7000 - r) << 32);
    q[14].d[1] = 0x10;
    q[15].d[0] = 0x200000002000LL;
    q[15].d[1] = 0;
    q[16].w[0] = 0x80;
    q[16].w[1] = 0x80;
    q[16].w[2] = 0x80;
    q[16].w[3] = al;
    q[17].d[0] = (s64)(r + 0x7FFF + 0x1001) | ((s64)(r + 0x7FFF + 0x1001) << 32);
    q[17].d[1] = 0x10;
    q[18].d[0] = 0x60;
    q[18].d[1] = 0x14;
    q[19].q = 0;
    q[19].w[0] = 0x60000000;
    *pp = &q[20];
}
