/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_0058B350[], D_0058B3B0[], D_0058B410[], D_0058B470[]; extern u64 *D_0064D810;
void SyncDCache(void *, void *); void InvalidDCache(void *, void *); void spkStartPacketS(void *); void spkOpenDGiftagS(u64, s32); void spkCloseGiftagS(void); void packetCloseDmaTag(void); void spkSetEnvPacket(void *, s32);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
static inline void pz(void) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd zero, 0(p) }
}
static inline void env(void) {
    spkOpenDGiftagS(0x1000000000008000, 0xE);
    pz();
    pp(6);
    pz();
    pp(8);
    pp(0x44);
    pp(0x42);
    pp(0xFFFFFFFF00000061);
    pp(0x14);
    pp(0x13A0001C0);
    pp(0x4E);
    spkCloseGiftagS();
    packetCloseDmaTag();
}
static inline u8 *off(u8 *p) {
    return p + 0x190;
}
static inline u8 *off2(register u8 *p) {
    register u8 *r = p;
    r += 0x190;
    return r;
}
void enEfctInit(void) {
    u8 *e;

    SyncDCache(D_0058B350, e = (u8 *)((s32)D_0058B350 + 0x190));
    InvalidDCache(D_0058B350, e);
    spkStartPacketS(D_0058B350);
    env();
    spkSetEnvPacket(D_0058B350, 2);
    spkStartPacketS(D_0058B3B0);
    env();
    spkSetEnvPacket(D_0058B3B0, 6);
    spkStartPacketS(D_0058B410);
    env();
    spkSetEnvPacket(D_0058B410, 7);
    spkStartPacketS(D_0058B470);
    env();
    spkSetEnvPacket(D_0058B470, 8);
}
