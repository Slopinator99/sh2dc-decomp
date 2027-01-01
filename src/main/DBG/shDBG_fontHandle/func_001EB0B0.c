/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
extern Q D_01181300[], D_01181400[]; extern s32 dbg_font_uv[], D_002D60B0[];
void sh2gfw_setREF_tagchain();
void shDBG_InitFontEnv(void) {
    Q *q[4];

    *q = D_01181300;
    (*q)[0].w[0] = 0x10000007;
    (*q)[0].w[1] = 0;
    (*q)[0].w[2] = 0;
    (*q)[0].w[3] = 0x50000007;
    (*q)[1].w[3] = 0;
    (*q)[1].w[2] = 0xE;
    (*q)[1].w[1] = 0x10000000;
    (*q)[1].w[0] = 0x8006;
    (*q)[2].d[1] = 0x3F;
    (*q)[2].d[0] = 0;
    (*q)[3].d[1] = 0x47;
    (*q)[3].d[0] = 0x3001B;
    (*q)[4].d[1] = 0x4E;
    (*q)[4].d[0] = 0x13A0001C0LL;
    (*q)[5].d[1] = 6;
    (*q)[5].d[0] = 0x2006F9859D40B7D0LL;
    (*q)[6].d[0] = 0;
    (*q)[6].d[1] = 0x14;
    (*q)[7].d[1] = 1;
    (*q)[7].d[0] = 0x3F80000080808080LL;
    (*q)[8].w[0] = 0x20000000;
    (*q)[8].w[1] = (s32)dbg_font_uv;
    (*q)[8].d[1] = 0;
    *q = D_01181400;
    sh2gfw_setREF_tagchain(q, D_002D60B0);
    (*q)[0].w[0] = 0x70000000;
    (*q)[0].w[1] = 0;
    (*q)[0].d[1] = 0;
}
