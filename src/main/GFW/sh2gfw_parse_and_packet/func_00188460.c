/* CFLAGS: -O2,p */
#include "types.h"

#define REF(p, n, ad, vc) { (p)[0] = 0x30000000 | (n); (p)[1] = (ad); (p)[2] = 0; (p)[3] = 0; (p)[2] = 0x1000101; (p)[3] = (vc); }
extern u64 D_002D7390, D_002D7398, D_002D73A0; extern u32 D_002D7370[], D_002D73B0[]; u64 sh2_SpecularMappingTEX0(void); s8 *texPacketGetGiftagAddr(void *, s32, s32);
void PacketGIF_Pre(void *pt, u16 *pG, u32 **pp) {
    u32 *q;
    s8 *t;

    q = *pp;
    D_002D7398 = 8;
    D_002D7390 = 5;
    D_002D73A0 = sh2_SpecularMappingTEX0();
    REF(q, 6, (u32)D_002D7370 & 0x7FFFFFFF, 0x6C060042);
    t = texPacketGetGiftagAddr(pt, pG[4], 1);
    REF(q + 4, 1, (u32)t & 0x7FFFFFFF, 0x6C010048);
    REF(q + 8, 2, (u32)(u32)D_002D73B0 & 0x7FFFFFFF, 0x6C020049);
    REF(q + 12, 1, (u32)(t + 0x10) & 0x7FFFFFFF, 0x6C01004B);
    *pp = q + 16;
}
