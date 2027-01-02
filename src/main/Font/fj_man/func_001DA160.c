/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
extern s32 FjFontTexMan[];
void fontClear(void); void enEfctInit(void); void enEfctTexInit(void); void fjInitFontTexture(void);
void spkStartPacketS(void *);
void spkOpenDGiftagS(u64, u64);
void spkCloseGiftagS(void); void packetCloseDmaTag(void);
void spkSetEnvPacket(void *, s32);
static inline void put(register u64 x) {
    register u64 *p;
    p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd x, 0(p) }
}
void fjInitAll(void) {
    fontClear();
    enEfctInit();
    enEfctTexInit();
    fjInitFontTexture();
    spkStartPacketS(FjFontTexMan);
    spkOpenDGiftagS(0x1000000000000000ULL, 0xE);
    put(0x44);
    put(0x42);
    put(0xFFFFFFFF00000061ULL);
    put(0x14);
    put(0x00013A0001C0ULL);
    put(0x4E);
    spkCloseGiftagS();
    packetCloseDmaTag();
    spkSetEnvPacket(FjFontTexMan, 4);
}
