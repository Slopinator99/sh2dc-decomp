/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void ScreenEffectFadeStop();
s32 DramaDemoMain();
s32 shCharacterGetSubCharacter();
void CharaWorkCreate();
void shCharacter_Manage_Delete();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void shCharacterPlayerModelToPlayable();
extern s32 D_127AA80;
extern s32 D_3D13B8;
extern s32 D_01F26640;
extern s32 D_3D2B98;
extern s32 D_01F26610;
extern QuadWord D_01F26680;

s32 func_01F25500(void) {
    QuadWord a;
    QuadWord c;
    QuadWord *pa;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    *(volatile u32 *)0x01101BA4 |= 0x80;
    *(volatile s32 *)0x01144FA0 = 1;
    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D13B8, b);
        CharaDataLoadDemo(&D_01F26640, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        ST(0x28);
    case 0x28:
        EvSubMovieReady(&D_3D2B98, 0, 0);
        if (EvSubMovieStart(1) != 0) {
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
        ScreenEffectFadeStop();
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F26610);
        if (shCharacterGetSubCharacter(0x123, 0) == 0) {
            pa = &a;
            pa->v = 0;
            CharaWorkCreate(0x123, 0, pa, pa, 0);
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ScreenEffectFadeStart(5, 0.0f);
        ST(0xD);
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        CharaDataDeleteOne(0x123);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        src = &D_01F26680;
        pq = &c;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.5707964f, PL, pq);
        shCharacterPlayerModelToPlayable();
        *(volatile u32 *)0x01101BA4 &= ~0x80;
        return 1;
    }
    return 0;
}
