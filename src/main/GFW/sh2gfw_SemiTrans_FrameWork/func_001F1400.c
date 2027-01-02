/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { u16 h[8]; u64 d[2]; u128 q; } Q;
typedef struct { Q q[12]; } Blk;
extern Q *D_011C16C0;
extern Q *D_0036FC80;
Q *texPacketGetGiftagAddr(s32, u16, s32);
void MakePacketTemplate(s32 a) {
    Q *p;
    *D_0036FC80 = *D_011C16C0;
    p = D_0036FC80 + 2;
    p[1].q = texPacketGetGiftagAddr(a, D_0036FC80[0].h[0], 1)->q;
    p[2].d[1] = 0x42;
    p[2].d[0] = 0x0000008000000044ULL;
    p[0].d[1] = 0x0412412412EEULL;
    p[0].d[0] = 0xB03DC00000008001ULL;
    *(Blk *)(D_0036FC80 + 14) = *(Blk *)p;
}
