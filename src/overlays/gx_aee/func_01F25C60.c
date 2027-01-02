/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

void MakeScissorPacket();
void d1cSend();
__int128 *loopEnvGetA();
__int128 *loopEnvGetB();
extern s8 D_01F269D0[];
extern s8 D_1F27350[];
extern s8 D_1F26D10[];
extern s8 D_1F26C10[];
extern s8 D_1F26C90[];
extern volatile f32 D_2D6B2C;
extern volatile s32 D_1101BA4;
extern volatile f32 D_1144FB0;
#define W(a) (*(volatile s32 *)(a))
#define D(a) (*(volatile u64 *)(a))
#define Q(a) (*(volatile __int128 *)(a))

void func_01F25C60(void) {
    OverlayPacket p1;
    OverlayPacket p2;
    s32 i;
    s32 hi;
    s32 e;
    f32 y;

    p1.cur = D_1F27350;
    p2.cur = D_1F26D10;
    if (!((D_1101BA4 >> 6) & 1)) {
        D_2D6B2C = 100.0f;
        return;
    }
    D_2D6B2C = 100.0f;
    y = D_1144FB0;
    if (y < 360.5f || !(y < 1698.0f)) {
        return;
    }
    hi = 0x10000000;
    W(0x01F26C10) = hi | 4;
    W(0x01F26C14) = 0;
    W(0x01F26C18) = 0x11000000;
    W(0x01F26C1C) = 0x50000004;
    W(0x01F26C2C) = 0;
    W(0x01F26C28) = 0xE;
    W(0x01F26C24) = hi;
    W(0x01F26C20) = 0x8003;
    D(0x01F26C38) = 0x42;
    D(0x01F26C30) = 0x6000000001ULL;
    Q(0x01F26C40) = *loopEnvGetA();
    D(0x01F26C58) = 0x4A;
    D(0x01F26C50) = 1;
    W(0x01F26C60) = 0x70000000;
    W(0x01F26C64) = 0;
    D(0x01F26C68) = 0;
    hi = 0x10000000;
    W(0x01F26C90) = hi | 3;
    W(0x01F26C94) = 0;
    W(0x01F26C98) = 0x11000000;
    W(0x01F26C9C) = 0x50000003;
    W(0x01F26CAC) = 0;
    W(0x01F26CA8) = 0xE;
    W(0x01F26CA4) = hi;
    W(0x01F26CA0) = 0x8002;
    Q(0x01F26CB0) = *loopEnvGetB();
    D(0x01F26CC8) = 0x4A;
    D(0x01F26CC0) = 0;
    W(0x01F26CD0) = 0x70000000;
    W(0x01F26CD4) = 0;
    D(0x01F26CD8) = 0;
    for (i = 0; i < 2; i++) {
        MakeScissorPacket(D_01F269D0 + i * 256, &p1, &p2, 0, 0x4C, 4);
    }
    *(__int128 *)p1.cur = 0;
    e = 0x70000000;
    *(s32 *)p1.cur = e;
    *(__int128 *)p2.cur = 0;
    *(s32 *)p2.cur = e;
    d1cSend(D_1F26C10);
    d1cSend(D_1F27350);
    d1cSend(D_1F26D10);
    d1cSend(D_1F26C90);
}
