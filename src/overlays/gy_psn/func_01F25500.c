/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void FcRead();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void CharaDataLoadDemo();
s32 DramaDemoMain();
void ScreenEffectFadeStart(s32, f32);
s32 shPadGetTrigger(s32, u64);
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void CharaAdminReCreate();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_127DA80;
extern s32 D_128BA80;
extern s32 D_3D2F28;
extern s32 D_3D2F30;
extern s32 D_3D2F38;
extern s32 D_01F27CD0;
extern s32 D_01F27C40;
extern s32 D_3D2B60;
extern s32 D_01F27BA8;
extern s32 D_01F27C70;
extern s32 D_3D2B68;
extern s32 D_01F27BF0;
extern s32 D_01F27CA0;
extern s32 D_01F27D50;
extern s32 D_01F27D60;
extern QuadWord D_01F27D70;

s32 func_01F25500(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    *(volatile s32 *)0x01144FA0 = 0x38;
    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        b = &D_127AA80;
        FcRead(&D_3D2F28, b);
        b = &D_127DA80;
        FcRead(&D_3D2F30, b);
        b = &D_128BA80;
        FcRead(&D_3D2F38, b);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        PS[1] |= 0x8000;
        CharaDataLoadDemo(&D_01F27CD0, 0);
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F27C40);
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 15.0f)) {
            ScreenEffectFadeStart(2, 0.5f);
        }
        if (!((*(volatile s32 *)0x01144FB8 >> 9) & 1) && shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            break;
        }
        EvSubMovieReady(&D_3D2B60, &D_01F27BA8, 0xD);
        if (EvSubMovieStart(r) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        ST(0x18);
    case 0x18:
        PS[1] &= ~0x8000;
        r = DramaDemoMain(&D_01F27C70);
        if (!((*(volatile s32 *)0x01144FB8 >> 9) & 1) && shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        EvSubMovieReady(&D_3D2B68, &D_01F27BF0, 0x19);
        if (EvSubMovieStart(r) != 0) {
            ST(0x2D);
        }
        break;
    case 0x2D:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2E);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2E:
        EvSubMovieEnd();
        ST(0x19);
    case 0x19:
        if (DramaDemoMain(&D_01F27CA0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x108);
        CharaDataDeleteOne(0x42A);
        CharaDataDeleteOne(0x418);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        PS[1] &= ~0x8000;
        CharaAdminReCreate(0x42C, 0, 0, &D_01F27D50, &D_01F27D60, 0);
        src = &D_01F27D70;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-2.76179266f, PL, pq);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        ScreenEffectFadeStart(5, 0.0f);
        return 1;
    }
    return 0;
}
