/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u64 d[2]; u128 q; } Q;
extern Q D_0064EFB0[]; void d1cSend(void *);
void sh2gfw_Black_Clear(void) {
    D_0064EFB0[0].w[0] = 0x10000003;
    D_0064EFB0[0].w[1] = 0;
    D_0064EFB0[0].w[2] = 0;
    D_0064EFB0[0].w[3] = 0x50000003;
    D_0064EFB0[1].w[3] = 0;
    D_0064EFB0[1].w[2] = 0xE;
    D_0064EFB0[1].w[1] = 0x10000000;
    D_0064EFB0[1].w[0] = 0x8002;
    D_0064EFB0[2].d[1] = 0x47;
    D_0064EFB0[2].d[0] = 0x3800A;
    D_0064EFB0[3].d[1] = 0x4E;
    D_0064EFB0[3].d[0] = 0x13A0001C0LL;
    D_0064EFB0[4].w[0] = 0x10000005;
    D_0064EFB0[4].w[1] = 0;
    D_0064EFB0[4].w[2] = 0;
    D_0064EFB0[4].w[3] = 0x50000005;
    D_0064EFB0[5].d[0] = 0x4003400000008001LL;
    D_0064EFB0[5].d[1] = 0x5151;
    D_0064EFB0[6].w[0] = 0;
    D_0064EFB0[6].w[1] = 0;
    D_0064EFB0[6].w[2] = 0;
    D_0064EFB0[6].w[3] = 0x80;
    D_0064EFB0[7].d[0] = 0x700000007000LL;
    D_0064EFB0[7].d[1] = 0x10;
    D_0064EFB0[8].w[0] = 0;
    D_0064EFB0[8].w[1] = 0;
    D_0064EFB0[8].w[2] = 0;
    D_0064EFB0[8].w[3] = 0x80;
    D_0064EFB0[9].d[0] = 0x900000009000LL;
    D_0064EFB0[9].d[1] = 0x10;
    D_0064EFB0[10].q = 0;
    D_0064EFB0[10].w[0] = 0x70000000;
    d1cSend(D_0064EFB0);
}
