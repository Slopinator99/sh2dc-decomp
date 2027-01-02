/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

void MakeScissorPacket();
void d1cSend();
s32 sh2gfw_GetTexTBP0();
extern s8 D_01F27950[];
extern s8 D_1F27E60[];
extern s8 D_1F27B00[];
extern s8 D_1F27A80[];
extern s32 D_2D4AA0;
#define W(a) (*(volatile s32 *)(a))
#define D(a) (*(volatile u64 *)(a))

void func_01F26D60(void) {
    OverlayPacket p1;
    OverlayPacket p2;
    s32 i;
    s32 hi;
    s32 e;

    p1.cur = D_1F27E60;
    p2.cur = D_1F27B00;
    hi = 0x10000000;
    W(0x01F27A80) = hi | 4;
    W(0x01F27A84) = 0;
    W(0x01F27A88) = 0x11000000;
    W(0x01F27A8C) = 0x50000004;
    W(0x01F27A9C) = 0;
    W(0x01F27A98) = 0xE;
    W(0x01F27A94) = hi;
    W(0x01F27A90) = 0x8003;
    W(0x01F27AA0) = ((u32)sh2gfw_GetTexTBP0(&D_2D4AA0, 7) >> 5) | 0x80000;
    W(0x01F27AA4) = 0xFFFFFF;
    D(0x01F27AA8) = 0x4C;
    D(0x01F27AB8) = 0x47;
    D(0x01F27AB0) = 0x58002;
    D(0x01F27AC8) = 0x4E;
    D(0x01F27AC0) = 0x13A0001C0ULL;
    W(0x01F27AD0) = 0x70000000;
    W(0x01F27AD4) = 0;
    D(0x01F27AD8) = 0;
    for (i = 0; i < 1; i++) {
        MakeScissorPacket(D_01F27950 + i * 256, &p1, &p2, 0, 0xC, 4);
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
    ((s32 *)p2.cur)[1] = 0xFF000000;
    *(u64 *)(p2.cur + 8) = 0x4C;
    d1cSend(D_1F27A80);
    d1cSend(D_1F27E60);
    d1cSend(D_1F27B00);
}
