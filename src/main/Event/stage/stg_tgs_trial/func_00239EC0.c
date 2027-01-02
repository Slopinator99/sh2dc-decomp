/* CFLAGS: -O2,p */
/* EvProgEmptyBox (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int SCNowPlayableEventSwitch();
int EvSubFileLoadAndFadeOut();
int EvSubPictureStart();
int EvSubPictureDisplayOnly();
int evDrawCursorFade();
int evMessageStep();
int ScreenEffectFadeCheck();
extern int D_003FF780;
extern int ev_s_step;
extern int D_01137720;
extern char D_003D2798[];

int EvProgEmptyBox(void) {
    switch (D_01137720) {
    case 0:
        SCNowPlayableEventSwitch(D_003FF780, 1);
        D_01137720 = 2;
        ev_s_step = 0;
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, D_003D2798, 0) != 0) {
            D_01137720 = 0xF;
            ev_s_step = 0;
        }
        break;
    case 15:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (evMessageStep(8) != 0) {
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
