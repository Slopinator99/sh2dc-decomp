/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

void func_01F26570();
void vwGetViewPosition();
void MakeScissorPacket();
void d1cSend();
extern s8 D_01F278B0[];
extern s8 D_1F281E0[];
extern s8 D_1F27BA0[];
extern s8 D_1F27B20[];

void func_01F26600(void) {
    OverlayPacket p1;
    OverlayPacket p2;
    f32 v[4];
    f32 x;
    f32 lim;
    s32 i;
    s32 hi;
    s32 end;

    p1.cur = D_1F281E0;
    p2.cur = D_1F27BA0;
    func_01F26570();
    hi = 0x10000000;
    *(volatile s32 *)0x01F27B20 = hi | 4;
    *(volatile s32 *)0x01F27B24 = 0;
    *(volatile s32 *)0x01F27B28 = 0;
    *(volatile s32 *)0x01F27B2C = 0x50000004;
    *(volatile s32 *)0x01F27B3C = 0;
    *(volatile s32 *)0x01F27B38 = 0xE;
    *(volatile s32 *)0x01F27B34 = hi;
    *(volatile s32 *)0x01F27B30 = 0x8003;
    *(volatile u64 *)0x01F27B48 = 0x3D;
    *(volatile u64 *)0x01F27B40 = 0x505050;
    *(volatile u64 *)0x01F27B58 = 0x4E;
    *(volatile u64 *)0x01F27B50 = 0x3A0001C0;
    *(volatile u64 *)0x01F27B68 = 0x47;
    *(volatile u64 *)0x01F27B60 = 0x58002;
    *(volatile __int128 *)0x01F27B70 = 0;
    *(volatile s32 *)0x01F27B70 = 0x70000000;
    vwGetViewPosition(v);
    x = *(f32 *)(*(volatile s8 **)0x003FF780 + 0x24);
    if (x < -15500.0f || ((*(volatile u32 *)0x011377EC >> 24) & 1) || v[1] < -16000.0f) {
        lim = -12000.0f;
    } else if (x < -9750.0f) {
        lim = -4000.0f;
    } else {
        return;
    }
    for (i = 0; i < 4; i++) {
        *(f32 *)(D_01F278B0 + i * 64 + 4) = lim;
    }
    for (i = 0; i < 1; i++) {
        MakeScissorPacket(D_01F278B0 + i * 256, &p1, &p2, 0, 0xC, 4);
    }
    *(__int128 *)p1.cur = 0;
    end = 0x70000000;
    *(s32 *)p1.cur = end;
    *(__int128 *)p2.cur = 0;
    *(s32 *)p2.cur = end;
    d1cSend(D_1F27B20);
    d1cSend(D_1F281E0);
    d1cSend(D_1F27BA0);
}
