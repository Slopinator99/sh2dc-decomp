/* CFLAGS: -O2,p */
/* noiseClearPacket: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
extern Q D_011F5C60[]; extern s32 D_002D48F0[]; void d1cSend(void *);
static inline u32 ad(void *p) {
    return (u32)p & 0x7FFFFFFF;
}
void noiseClearPacket(void) {
    D_011F5C60[0].w[0] = 0x10000006;
    D_011F5C60[0].w[1] = 0;
    D_011F5C60[0].w[2] = 0;
    D_011F5C60[0].w[3] = 0x50000006;
    D_011F5C60[1].w[3] = 0;
    D_011F5C60[1].w[2] = 0xE;
    D_011F5C60[1].w[1] = 0x10000000;
    D_011F5C60[1].w[0] = 0x8004;
    D_011F5C60[2].d[1] = 0x50;
    D_011F5C60[2].d[0] = 0x137C400010000LL;
    D_011F5C60[3].d[1] = 0x51;
    D_011F5C60[3].d[0] = 0;
    D_011F5C60[4].d[1] = 0x52;
    D_011F5C60[4].w[0] = 8;
    D_011F5C60[4].w[1] = 2;
    D_011F5C60[5].d[1] = 0x53;
    D_011F5C60[5].d[0] = 0;
    D_011F5C60[6].w[3] = 0;
    D_011F5C60[6].w[2] = 0;
    D_011F5C60[6].w[1] = 0x8000000;
    D_011F5C60[6].w[0] = 0x8004;
    D_011F5C60[7].w[0] = 0x30000004;
    D_011F5C60[7].w[1] = ad(D_002D48F0);
    D_011F5C60[7].w[2] = 0;
    D_011F5C60[7].w[3] = 0x50000004;
    D_011F5C60[8].w[0] = 0x70000000;
    D_011F5C60[8].w[1] = 0;
    D_011F5C60[8].d[1] = 0;
    d1cSend(D_011F5C60);
}
