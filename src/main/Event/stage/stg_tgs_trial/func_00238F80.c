/* CFLAGS: -O2,p */
#include "version.h"
#pragma fast_fptosi on
/* EvProgBoxWithKey (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int SCNowPlayableEventSwitch();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int EvSubPictureFilter();
int evDrawCursorFade();
int EvSubPictureCursor();
int shPadGetTrigger();
int evMessageStep();
int EvSubItemUse0();
int EvSubItemGet();
int ScreenEffectFadeCheck();
int EvProgBoxWithKeyLayer(void);
int EvProgBoxWithKeyCursor(void);
void EvProgBoxWithKeyOpen(int a);
float shGetDT(void);
void SeCall(int a, int b, float c);
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern volatile float D_01137700;
extern unsigned int D_011377C4;
extern unsigned int D_011377C8;
extern float D_011F52F0;
extern float D_011376E8;
extern float D_011376F0;
extern signed char D_01137C38[];
extern signed char D_01137C3C[];
extern char D_003D2728[];
extern char D_003D27E0[];
extern char D_003D2798[];
extern char D_003D27A0[];

#define ST(n) (D_01137720 = (n), ev_s_step = 0)

int EvProgBoxWithKey(void) {
    switch (D_01137720) {
    case 0:
        if ((D_011377C8 >> 5) & 1) {
            D_011F52F0 = 0.0f;
        } else {
            D_011F52F0 = 1.0f;
        }
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_011376E8 = 0.0f;
        D_011376F0 = 0.0f;
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2728, D_003D27E0) != 0) {
            if ((D_011377C8 >> 2) & 1) {
                ST(9);
                SeCall(0x4DBA, 0, 1.0f);
            } else {
                ST(10);
            }
        }
        break;
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        EvProgBoxWithKeyLayer();
        evDrawCursorFade();
        if (EvSubItemUse0(V2001(0x23, 0x20), 0x17, 0, 0, 0, 0) != 0) {
            D_011377C8 |= 2;
            if ((D_011377C8 >> 5) & 1) {
                ST(12);
            } else {
                ST(10);
            }
        }
        break;
    case 10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        EvProgBoxWithKeyLayer();
        evDrawCursorFade();
        if (evMessageStep(10) != 0) {
            D_011376F0 = 0.0f;
            D_011376E8 = 0.0f;
            ST(7);
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgBoxWithKeyLayer();
        EvProgBoxWithKeyCursor();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        if (D_01137C38[0] == D_01137C3C[0] && D_01137C38[1] == D_01137C3C[1] &&
            D_01137C38[2] == D_01137C3C[2] && D_01137C38[3] == D_01137C3C[3]) {
            D_011377C8 |= 0x20;
            SeCall(0x4A46, 0, 1.0f);
            ST(14);
        } else if (shPadGetTrigger(0, 0x20000000000000LL) != 0) {
            ST(4);
        }
        break;
    case 14:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgBoxWithKeyLayer();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        D_011F52F0 -= 0.5f * shGetDT();
        if (D_011F52F0 <= 0.0f) {
            if ((D_011377C8 >> 1) & 1) {
                ST(12);
            } else {
                ST(16);
            }
        }
        break;
    case 16:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x10000000000000LL) != 0 || shPadGetTrigger(0, 0x20000000000000LL) != 0) {
            ST(4);
        }
        break;
    case 12:
        if (EvSubFileLoadAndFadeOut(0, D_003D2798, D_003D27A0) != 0) {
            D_01137700 = 0.0f;
            ST(15);
        }
        break;
    case 15:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgBoxWithKeyOpen(0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x10000000000000LL) != 0 || shPadGetTrigger(0, 0x20000000000000LL) != 0) {
            ST(17);
        }
        break;
    case 17:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgBoxWithKeyOpen(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(7) != 0) {
            ST(8);
        }
        break;
    case 8:
        {
            register float dt = shGetDT();
            register float s = D_01137700;
            s += dt;
            D_01137700 = s;
        }
        if (!(D_01137700 <= 2.0f)) {
            D_01137700 = 2.0f;
            ST(18);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvProgBoxWithKeyOpen(0x80 - (int)(128.0f * D_01137700 / 2.0f));
        evDrawCursorFade();
        break;
    case 18:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x35, 0x32), 0x18) != 0) {
            ST(4);
            D_011377C4 |= 0x800;
        }
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        if (!((D_011377C4 >> 11) & 1) && !((D_011377C8 >> 5) & 1)) {
            EvProgBoxWithKeyLayer();
        }
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(13);
        }
        break;
    case 13:
        SCNowPlayableEventSwitch(D_003FF780, 0);
        D_011377C8 &= ~4;
        return 1;
    }
    return 0;
}
