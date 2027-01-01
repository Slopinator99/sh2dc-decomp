/* CFLAGS: -O2,p */
/* DATA: 0x2D49C0 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
typedef struct { struct { s8 p[0xF0]; u128 q; s8 r[0x1A0]; } a[4]; } TT; extern TT D_002D4AA0; extern s32 D_002D4AAC; s32 sh2gfw_GetNowDispFBP(TT *); extern u8 D_002D6EB0, D_002D6EB1, D_002D6EB2, D_002D6EB3; extern u32 D_002D6EB4;
void sh2gfw_Copy_FrameToWork(Q **pp) {
    Q *q = *pp;
    s32 tab[3] = { 2, 0, 1 };
    q[0].w[0] = 0x10000008;
    q[0].w[1] = 0;
    q[0].w[2] = 0;
    q[0].w[3] = 0x50000008;
    q[1].w[3] = 0;
    q[1].w[2] = 0xE;
    q[1].w[1] = 0x10000000;
    q[1].w[0] = 0x8007;
    q[2].d[1] = 0x3F;
    q[2].d[0] = 0;
    q[3].d[1] = 0x47;
    q[3].d[0] = 0x38002;
    q[4].d[1] = 0x4E;
    q[4].d[0] = 0x13A0001C0LL;
    q[5].w[0] = 0x101A0;
    q[5].w[1] = 0;
    q[5].d[1] = 0x4C;
    q[6].d[1] = 6;
    q[6].d[0] = (u64)(u32)(sh2gfw_GetNowDispFBP(&D_002D4AA0) << 5) | 0x664020000LL | ((u64)D_002D6EB4 << 35);
    q[7].d[0] = 0;
    q[7].d[1] = 0x14;
    q[8].d[1] = 0x18;
    q[8].d[0] = 0x7E0000007E00LL;
    q[9].w[0] = 0x10000009;
    q[9].w[1] = 0;
    q[9].w[2] = 0;
    q[9].w[3] = 0x50000009;
    q[10].d[0] = 0x808B400000008001LL;
    q[10].d[1] = 0xEE513513LL;
    q[11].d[0] = 0x2000000020LL;
    q[11].d[1] = 0;
    q[12].w[0] = 0xFF - D_002D6EB0;
    q[12].w[1] = 0xFF - D_002D6EB1;
    q[12].w[2] = 0xFF - D_002D6EB2;
    q[12].w[3] = D_002D6EB3;
    q[13].d[0] = 0x7E0000007E00LL;
    q[13].d[1] = 0x10;
    q[14].d[0] = 0x1FE000001FE0LL;
    q[14].d[1] = 0;
    q[15].w[0] = 0xFF - D_002D6EB0;
    q[15].w[1] = 0xFF - D_002D6EB1;
    q[15].w[2] = 0xFF - D_002D6EB2;
    q[15].w[3] = D_002D6EB3;
    q[16].d[0] = 0x820000008200LL;
    q[16].d[1] = 0x10;
    q[17].q = ((TT *)((s32)&D_002D4AA0 + tab[D_002D4AAC] * 0x2A0))->a[1].q;
    q[18].d[1] = 0x18;
    q[18].d[0] = 0x700000007000LL;
    q[19].q = 0;
    q[19].w[0] = 0x60000000;
    *pp = q + 19;
}
