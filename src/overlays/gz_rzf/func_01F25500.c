/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void SCNowPlayableEventSwitch();
s32 EvSubItemUse0(s32, s32, s32, s32, QuadWord *, s32);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
void SeCall(s32, s32, f32);
extern QuadWord D_01F27500;

s32 func_01F25500(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        *(volatile u32 *)0x011377F4 |= 0x40;
        SCNowPlayableEventSwitch(PL, 1);
        ST(0xA);
    case 0xA:
        src = &D_01F27500;
        pq = &q;
        *pq = *src;
        if (EvSubItemUse0(V2001(0x30, 0x2D), 3, 0x4A51, 0, pq, 0) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(4, 0.0f);
        SeCall(0x4980, 0, 1.0f);
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
