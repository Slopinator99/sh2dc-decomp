/* CFLAGS: -O1,p */
#include "types.h"

void func_11FF20();
void func_2794A0();
s32 func_1EC130();
void FcRead();
s32 func_1B57F0();
void ScreenEffectFadeStart(s32, f32);
s32 fsSync();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void func_1B69D0();
void EvSubPictureFilter();
s32 func_1D1100(s32, u64);
extern s8 D_3D2690[];

s32 func_01F28920(void) {
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(*(volatile s32 *)0x3FF780, 1);
        func_2794A0(0x65);
        FcRead(D_3D2690, func_1EC130());
        *(volatile s32 *)0x01137720 = 0x1E;
        *(volatile s32 *)0x01137718 = 0;
    case 0x1E:
        if (func_1B57F0(0x1A) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        *(volatile s32 *)0x01137720 = 2;
        *(volatile s32 *)0x01137718 = 0;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        *(volatile s32 *)0x01137720 = 3;
        *(volatile s32 *)0x01137718 = 0;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        *(volatile s32 *)0x01137720 = 8;
        *(volatile s32 *)0x01137718 = 0;
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (func_1D1100(0, 0x10000000000000ULL) != 0 || func_1D1100(0, 0x20000000000000ULL) != 0) {
            *(volatile s32 *)0x01137720 = 0xA;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_1B69D0();
        if (func_1B57F0(0x1D) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            *(volatile s32 *)0x01137720 = 4;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        *(volatile s32 *)0x01137720 = 0xD;
        *(volatile s32 *)0x01137718 = 0;
        ScreenEffectFadeStart(4, 0.0f);
    case 0xD:
        func_11FF20(*(volatile s32 *)0x3FF780, 0);
        return 1;
    }
    return 0;
}
