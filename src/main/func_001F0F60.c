/* ScreenEffectFadeStop (src/Effect/screen_effect.c, beta debug symbols, exact) */
void sh2gfw_Reset_FilterCommand(void);
void ScreenEffectInit(void);

void ScreenEffectFadeStop(void) {
    sh2gfw_Reset_FilterCommand();
    ScreenEffectInit();
}
