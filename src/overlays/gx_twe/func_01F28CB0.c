/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

void MakeScissorPacket();
s32 DramaDemoNumber();
void vwGetViewPosition();
extern s8 D_01F2C6C8[];
void d1cSend();
s32 sh2gfw_GetTexTBP0();
extern s8 D_01F2C6C0[];
extern s8 D_1F2CF10[];
extern s8 D_1F2C8D0[];
extern s8 D_1F2C850[];
extern s32 D_2D4AA0;
#define W(a) (*(volatile s32 *)(a))
#define D(a) (*(volatile u64 *)(a))

void func_01F28CB0(void) {
    OverlayPacket p1;
    OverlayPacket p2;
    s32 i;
    s32 hi;
    s32 e;
    f32 v[4];

    p1.cur = D_1F2CF10;
    p2.cur = D_1F2C8D0;
    if (DramaDemoNumber() != 6 && DramaDemoNumber() != 7) {
        return;
    }
    vwGetViewPosition(v);
    for (i = 0; i < 4; i++) {
        *(f32 *)(D_01F2C6C8 + i * 64) = 6000.0f + v[2];
    }
    hi = 0x10000000;
    W(0x01F2C850) = hi | 4;
    W(0x01F2C854) = 0;
    W(0x01F2C858) = 0x11000000;
    W(0x01F2C85C) = 0x50000004;
    W(0x01F2C86C) = 0;
    W(0x01F2C868) = 0xE;
    W(0x01F2C864) = hi;
    W(0x01F2C860) = 0x8003;
    W(0x01F2C870) = ((u32)sh2gfw_GetTexTBP0(&D_2D4AA0, 7) >> 5) | 0x80000;
    W(0x01F2C874) = 0xFFFFFF;
    D(0x01F2C878) = 0x4C;
    D(0x01F2C888) = 0x47;
    D(0x01F2C880) = 0x58002;
    D(0x01F2C898) = 0x4E;
    D(0x01F2C890) = 0x13A0001C0ULL;
    W(0x01F2C8A0) = 0x70000000;
    W(0x01F2C8A4) = 0;
    D(0x01F2C8A8) = 0;
    for (i = 0; i < 1; i++) {
        MakeScissorPacket(D_01F2C6C0 + i * 256, &p1, &p2, 0, 0xC, 4);
    }
    *(__int128 *)p1.cur = 0;
    e = 0x70000000;
    *(s32 *)p1.cur = e;
    *(__int128 *)p2.cur = 0;
    *(s32 *)p2.cur = e | 2;
    ((s32 *)p2.cur)[3] = 0x50000002;
    p2.cur += 0x10;
    ((s32 *)p2.cur)[3] = 0;
    ((s32 *)p2.cur)[2] = 0xE;
    ((s32 *)p2.cur)[1] = 0x10000000;
    ((s32 *)p2.cur)[0] = 0x8001;
    p2.cur += 0x10;
    ((s32 *)p2.cur)[0] = ((u32)sh2gfw_GetTexTBP0(&D_2D4AA0, 7) >> 5) | 0x80000;
    ((s32 *)p2.cur)[1] = 0;
    *(u64 *)(p2.cur + 8) = 0x4C;
    d1cSend(D_1F2C850);
    d1cSend(D_1F2CF10);
    d1cSend(D_1F2C8D0);
}
