/* CFLAGS: -O2,p */
/* DATA: 0x3A7E50 */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[4]; } Pk; void sceGifPkInit(Pk *, u64); void sceGifPkReset(Pk *); void sceGifPkEnd(Pk *, s32, s32, s32); void sceGifPkOpenGifTag(Pk *, u128); void sceGifPkAddGsAD(Pk *, s32, u64); void sceGifPkCloseGifTag(Pk *); void sceGifPkTerminate(Pk *); s32 pssGetMaskSwitch(void);
void MovePicture(u32 *tags, u16 fbp) {
    u64 eop[2] = { 0x1000000000008000ULL, 0xEULL };
    Pk pk;
    s32 h;
    sceGifPkInit(&pk, ((u64)(u32)tags & 0xFFFFFFF) | 0x20000000);
    sceGifPkReset(&pk);
    sceGifPkEnd(&pk, 0, 0, 0);
    sceGifPkOpenGifTag(&pk, *(u128 *)eop);
    sceGifPkAddGsAD(&pk, 0x3F, 0);
    sceGifPkAddGsAD(&pk, 0x14, PAL(0x40, 0x60));
    sceGifPkAddGsAD(&pk, 6, (fbp << 5) | 0xA24020000LL);
    sceGifPkAddGsAD(&pk, 0, 0x116);
    sceGifPkAddGsAD(&pk, 3, 0);
    sceGifPkAddGsAD(&pk, 5, PAL(0x74007000, 0x72007000));
    sceGifPkAddGsAD(&pk, 3, 0xC002000);
    sceGifPkAddGsAD(&pk, 5, PAL(0x8C009000, 0x8E009000));
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (pssGetMaskSwitch()) {
        sceGifPkAddGsAD(&pk, 0, 0x106);
        sceGifPkAddGsAD(&pk, 1, 0x80000000);
        sceGifPkAddGsAD(&pk, 5, 0x170007000LL);
        sceGifPkAddGsAD(&pk, 5, 0x175409000LL);
        sceGifPkAddGsAD(&pk, 0, 0x106);
        sceGifPkAddGsAD(&pk, 1, 0x80000000);
        sceGifPkAddGsAD(&pk, 5, 0x18AC07000LL);
        sceGifPkAddGsAD(&pk, 5, 0x190009000LL);
    } else {
        sceGifPkAddGsAD(&pk, 0, 0x106);
        sceGifPkAddGsAD(&pk, 1, 0x80000000);
        sceGifPkAddGsAD(&pk, 5, 0x170007000LL);
        sceGifPkAddGsAD(&pk, 5, 0x174009000LL);
        sceGifPkAddGsAD(&pk, 0, 0x106);
        sceGifPkAddGsAD(&pk, 1, 0x80000000);
        sceGifPkAddGsAD(&pk, 5, 0x18C007000LL);
        sceGifPkAddGsAD(&pk, 5, 0x190009000LL);
    }
#else
    h = pssGetMaskSwitch() ? PAL(0x54, 0x34) : PAL(0x40, 0x20);
    sceGifPkAddGsAD(&pk, 0, 0x106);
    sceGifPkAddGsAD(&pk, 1, 0x80000000);
    sceGifPkAddGsAD(&pk, 5, 0x170007000LL);
    sceGifPkAddGsAD(&pk, 5, ((s64)((h + 0x700) << 4) << 16) | 0x100009000LL);
    sceGifPkAddGsAD(&pk, 0, 0x106);
    sceGifPkAddGsAD(&pk, 1, 0x80000000);
    sceGifPkAddGsAD(&pk, 5, ((s64)((0x900 - h) << 4) << 16) | 0x100007000LL);
    sceGifPkAddGsAD(&pk, 5, 0x190009000LL);
#endif
    sceGifPkCloseGifTag(&pk);
    sceGifPkTerminate(&pk);
}
