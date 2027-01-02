/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "stage_data.h"
typedef int u128 __attribute__((mode(TI)));
extern f32 D_01137C8C, D_011C1528, D_011C152C, D_01137BA8, D_01137B9C, D_01137BA0; extern volatile s32 D_011C1520, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101B88, D_01101BA4, demo_number, D_01137730, D_01137728, D_01137720, ev_s_step, D_01137710; extern u32 D_01137C60; extern u8 D_0123626C, D_01137C86, D_01137C4B; extern SubCharacter *D_003FF780; extern Stage_Data *stage;
f32 shGetDT(void); s32 BgIsOut(s32); void ConnectCharaWorkAdminOut(s32); s32 PlayerEventJamesDeadly(void); s32 PlayerEventMariaDeadly(void); s32 PlayerEventButtonCheck(s32); void sh2gfw_Set_CaptureNowFB(void); void ScreenEffectFadeStart(s32, f32); s32 sh2gfw_Get_NightOrDay(void); s32 LightSpotOnOffCheck(void); s32 shadowLightIsNear(SubCharacter *); s32 RoomNameJms(void); void EventMainStandard(s32); void LightSpotOnOffSet(void); void itemUseMedicineAuto(void); f32 shSinF(f32); f32 playerGetMariaDistance(void); s32 mariaGetFlag11C1C97(void); void sh2shd_reset_shadow_off_work(void); s32 PlayerEventDeadAnimeFinish(void); void fontClear(void); void shSdCall(s32, s32, s32, s32);
static inline f32 maxf(register f32 a, register f32 b) {
    asm {
        max.s a, a, b
    }
    return a;
}
static inline f32 minf(register f32 a, register f32 b) {
    asm {
        min.s a, a, b
    }
    return a;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void EventMain(void) {
    f32 r;
    f32 c;

    D_01137C8C = maxf(0.0f, D_01137C8C - shGetDT());
    if (BgIsOut(0)) {
        ConnectCharaWorkAdminOut(1);
    }
    D_01101BA4 &= ~0x40;
    D_01101BA4 &= ~0x80;
    demo_number = 0;
    if (D_01137730 == 0) {
        if (!PlayerEventJamesDeadly() && !PlayerEventMariaDeadly()) {
            if (PlayerEventButtonCheck(1) && ((D_011C1520 == 3 && D_011C1528 / D_011C152C > 0.85f) || D_011C1520 == 0)) {
                D_01101B88 = 6;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
                sh2gfw_Set_CaptureNowFB();
                ScreenEffectFadeStart(1, 1.0f);
            } else if (PlayerEventButtonCheck(3)) {
                if (!sh2gfw_Get_NightOrDay() || LightSpotOnOffCheck() V2001(|| D_0123626C == 1, ) || shadowLightIsNear(D_003FF780) || RoomNameJms() == 0xAA) {
                    D_01101B88 = 5;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
                    ScreenEffectFadeStart(1, 1.0f);
                } else {
                    D_01137730 = 0xA;
D_01137728 = 0;
D_01137720 = 0;
ev_s_step = 0;
EventMainStandard(0);
                }
            } else if (PlayerEventButtonCheck(2)) {
                if ((D_01137C60 >> V2001(18, 15)) & 1) {
                    D_01137C86 ^= 1;
                    LightSpotOnOffSet();
                    if (D_01137C86 && !LightSpotOnOffCheck()) {
                        D_01137730 = 0xB;
D_01137728 = 0;
D_01137720 = 0;
ev_s_step = 0;
EventMainStandard(0);
                    }
                }
            } else if (PlayerEventButtonCheck(4)) {
                itemUseMedicineAuto();
            } else {
                EventMainStandard(1);
                r = D_003FF780->battle.hp / D_003FF780->battle.hp_max;
                if (r < 0.5f) {
                                        D_01137BA8 += shGetDT() * (1.0f - shSinF(3.1415927f * r));
                }
                if (playerGetMariaDistance() < 1000.0f) {
                    D_01137B9C += shGetDT();
                }
                if (playerGetMariaDistance() > 5000.0f) {
                    D_01137BA0 += shGetDT();
                }
                if (mariaGetFlag11C1C97()) {
                    D_01137C4B++;
                    if (D_01137C4B > 0x64) {
                        D_01137C4B = 0x64;
                    }
                }
            }
        }
    } else {
        EventMainStandard(0);
    }
    D_01137710 = 0;
    sh2shd_reset_shadow_off_work();
    if (stage->alltime_func) {
        stage->alltime_func();
    }
    if (PlayerEventDeadAnimeFinish()) {
        D_01101B88 = 0xD;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
        ScreenEffectFadeStart(1, 2.0f);
    }
    if (D_01101B88 != 4) {
        fontClear();
        if (D_01101B88 != 1) {
            shSdCall(0x3F4, 0, 0, 0);
        }
    }
}
