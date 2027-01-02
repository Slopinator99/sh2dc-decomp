/* CFLAGS: -O2,p */
/* EvProgDoctorMemo2nd (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int playerSetEventFlag4000();
int playerRequestEventAnime();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int EvSubPictureFilter();
int evDrawCursorFade();
int shPadGetTrigger();
int evMessageStep();
int ScreenEffectFadeCheck();
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern char D_003D2750[];

int EvProgDoctorMemo2nd(void) {
    switch (D_01137720) {
    case 0:
        playerSetEventFlag4000(D_003FF780, 1);
        playerRequestEventAnime(0x65);
        D_01137720 = 2;
        ev_s_step = 0;
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2750, 0) != 0) {
            D_01137720 = 8;
            ev_s_step = 0;
        }
        break;
    case 8:
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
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
                D_01137720 = 4;
                ev_s_step = 0;
            }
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
        playerSetEventFlag4000(D_003FF780, 0);
        return 1;
    }
    return 0;
}
