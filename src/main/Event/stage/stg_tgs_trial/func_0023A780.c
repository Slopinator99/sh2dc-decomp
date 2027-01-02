/* CFLAGS: -O2,p */
#include "version.h"
#pragma fast_fptosi on
/* EvProgDoctorMemo1st (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int SCNowPlayableEventSwitch();
int PlayerEventAnimeSet();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int EvSubPictureFilter();
int evDrawCursorFade();
int shPadGetTrigger();
int evMessageStep();
int EvSubItemGet();
int ScreenEffectFadeCheck();
float shGetDT(void);
void shQzero(void *p, int n);
void PictureDraw(void *p);
void PictureLoadImage(int a, int b, int c, int d);
extern int D_003FF780;
extern int D_01137708;
extern int D_01137710;
extern int ev_s_step;
extern int D_01137720;
extern float D_01137700;
extern int D_011444C0;
extern char D_003D2750[];
extern char D_003D2758[];

int EvProgDoctorMemo1st(void) {
    volatile struct {
        int a;
        int b;
        int c;
        short x0;
        short y0;
        short x1;
        short y1;
        char pad14[0x1B];
        unsigned char x2F;
        char alpha_a;
        char alpha_b;
        char alpha_c;
        char alpha_d;
        unsigned char alpha_fix;
        char pad35[0xB];
        short h40;
        short h42;
    } sp10;

    switch (D_01137720) {
    case 0:
        SCNowPlayableEventSwitch(D_003FF780, 1);
        PlayerEventAnimeSet(0x65);
        if (evMessageStep(0) != 0) {
            if (D_01137710 != 0) {
                D_01137708 = 0;
                D_01137720 = 0xD;
                ev_s_step = 0;
            } else {
                D_01137720 = 2;
                ev_s_step = 0;
            }
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2750, D_003D2758) != 0) {
            D_01137720 = 8;
            ev_s_step = 0;
        }
        break;
    case 8:
    case 7:
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        PictureLoadImage(D_011444C0, 2, -1, -1);
        shQzero((void *)&sp10, 0x44);
        sp10.a = D_011444C0;
        sp10.b = -1;
        sp10.c = -1;
        sp10.h42 |= 1;
        sp10.h40 = 3;
        if (D_01137720 == 9) {
            sp10.x2F = 0x80 - (int)(128.0f * D_01137700 / 2.0f);
            sp10.alpha_a = 0;
            sp10.alpha_b = 1;
            sp10.alpha_c = 0;
            sp10.alpha_d = 1;
            sp10.alpha_fix = 0x80;
            sp10.h42 |= 0x20;
        } else {
            sp10.x2F = 0x80;
            sp10.alpha_a = 0;
            sp10.alpha_b = 1;
            sp10.alpha_c = 0;
            sp10.alpha_d = 1;
            sp10.alpha_fix = 0x80;
            sp10.h42 |= 0x20;
            asm { nop }
        }
        sp10.x0 = 0x6C0;
        sp10.y0 = 0x500;
        sp10.x1 = 0xEC0;
        sp10.y1 = 0xD00;
        sp10.h42 |= 2;
        PictureDraw((void *)&sp10);
        if (D_01137720 == 7) {
            EvSubPictureFilter();
        }
        evDrawCursorFade();
        if (D_01137720 == 8) {
            if (shPadGetTrigger(0, 0x10000000000000LL) != 0) {
                D_01137720 = 7;
                ev_s_step = 0;
            }
        } else if (D_01137720 == 7) {
            if (evMessageStep(1) != 0) {
                D_01137720 = 9;
                ev_s_step = 0;
                D_01137700 = 0.0f;
            }
        } else {
            D_01137700 += shGetDT();
            if (!(D_01137700 <= 2.0f)) {
                D_01137720 = 0xA;
                ev_s_step = 0;
            }
        }
        break;
    case 10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x23, 0x20), 0x16) != 0) {
            D_01137720 = 4;
            ev_s_step = 0;
        }
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            D_01137720 = 0xD;
            ev_s_step = 0;
        }
        break;
    case 13:
        SCNowPlayableEventSwitch(D_003FF780, 0);
        return 1;
    }
    return 0;
}
