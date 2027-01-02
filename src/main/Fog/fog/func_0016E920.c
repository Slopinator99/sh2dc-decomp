/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
extern QuadWordU D_002D4800, D_002D4810; extern s8 D_0058B580[0x19000]; extern s8 *D_005A4580, *D_005A4584; extern u64 *D_0064D810, *D_005A4588;
void SyncDCache(void *, void *); void InvalidDCache(void *, void *); void spkStartPacketS(s8 *); void spkOpenGiftagS(QuadWordU *); void packetCloseGifTag(void); s8 *packetCloseDmaTag(void); void spkOpenDGiftagS(u64, u64); void packetLinkTag(s8 *, s32);
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void PK(u64 x) {
    u64 v = x;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = v;
}
#define PV(v) { u64 *p = D_0064D810; D_0064D810 = p + 1; *p = v; }
void fog_set_defpacket(void) {
    QuadWordU gt;
    QuadWordU gt2;
    s32 i;
    u32 n;
    s8 *q;
    s8 *q2;

    gt = D_002D4800;
    gt2 = D_002D4810;
    SyncDCache(D_0058B580, D_0058B580 + (n = 0x19000));
    InvalidDCache(D_0058B580, &D_005A4580);
    q = D_0058B580;
    for (i = 0; i < 700; i++) {
        spkStartPacketS(q);
        spkOpenGiftagS(&gt);
        PK(0x5D);
        PK(0x3F80000080808080);
        D_0064D810 += 2;
        PK(0x3F80000000808080);
        D_0064D810 += 10;
        packetCloseGifTag();
        q = packetCloseDmaTag();
    }
    D_005A4584 = q;
    spkStartPacketS(q);
    spkOpenGiftagS(&gt2);
    PK(0x56);
    PK(0x3F80000080808080);
    D_0064D810 += 1;
    PK(0x00FFFFFF70007000);
    D_0064D810 += 1;
    PK(0x00FFFFFF90009000);
    packetCloseGifTag();
    q = packetCloseDmaTag();
    D_005A4580 = q;
    spkStartPacketS(q);
    spkOpenDGiftagS(0x1000000000008000, 0xE);
    PV(0)
    PK(0x3F);
    PV(0)
    PK(0x49);
    { u64 r, one;
    one = 1;
    PK(one);
    { u64 *p; u64 v; v = 0x46; p = D_0064D810; D_0064D810 = p + 1; *p = v; }
    r = one << 16; r |= 0x3A00; r <<= 16; r |= 0x1C0;
    PK(r);
    }
    PK(0x4E);
    packetCloseGifTag();
    q = packetCloseDmaTag();
    q2 = q;
    spkStartPacketS(q);
    spkOpenDGiftagS(0x1000000000000000, 0xE);
    { u64 *p = D_0064D810; D_005A4588 = p; D_0064D810 = p + 1; *p = 0; }
    PK(6);
    PV(0)
    PK(8);
    PK(0x44);
    PK(0x42);
    PK(0xFFFFFFFF00000061);
    PK(0x14);
    PK(0x50000);
    PK(0x47);
    packetCloseGifTag();
    packetCloseDmaTag();
    packetLinkTag(q2, 1);
}
