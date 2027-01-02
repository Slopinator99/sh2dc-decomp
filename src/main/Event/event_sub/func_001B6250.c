/* EvSubPictureDisplayAndFadeOut (src/Event/event_sub.c, beta debug symbols, exact) */
extern int ev_s_step;

void ScreenEffectFadeStart(int);
void EvSubPictureStart(void);
void EvSubPictureDisplayOnly(void);
void evDrawCursorFade(void);
void ScreenEffectFadeCheck(void);

void EvSubPictureDisplayAndFadeOut(void) {
    if (ev_s_step == 0) {
        ScreenEffectFadeStart(1);
        ev_s_step = 3;
    }
    EvSubPictureStart();
    EvSubPictureDisplayOnly();
    evDrawCursorFade();
    ScreenEffectFadeCheck();
}
