/* CFLAGS: -O1,p */
#include "types.h"

void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
extern s32 D_3D2628, D_3D2630;
extern u8 D_1236266;
extern volatile u16 msg_buffer;
void func_01F26940();
s32 dicSetStr();
void fontSetMes();

s32 func_01F25B30(void) {
    s32 temp_v1;
    s32 i;
    s32 n;
    s32 v;
    s8 buf[8];

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377B8 |= 0x2000;
        SCNowPlayableEventSwitch(PL, 1);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2628, &D_3D2630) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26940(0);
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26940(0);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26940(0);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (D_1236266 == 0) {
            n = 0;
        } else {
            buf[0] = 0x5C;
            buf[1] = 0x68;
            n = 2;
        }
        for (i = 0; i < 2; i++) {
            if (i != 0) {
                v = ((msg_buffer + 0x20) >> 6) % 60;
            } else {
                v = ((msg_buffer + 0x20) >> 6) / 60;
            }
            if ((D_1236266 == 0 || i == 0) && v / 10 == 0) {
                buf[n] = v % 10 + 0x30;
                buf[n + 1] = 0;
            } else {
                buf[n] = v / 10 + 0x30;
                buf[n + 1] = v % 10 + 0x30;
                buf[n + 2] = 0;
            }
            fontSetMes(i, dicSetStr(buf));
        }
        if ((D_11377B8 >> 18) & 1) {
            if (evMessageStep(0xA) == 0) {
                break;
            }
        } else {
            if (evMessageStep(0xB) == 0) {
                break;
            }
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
