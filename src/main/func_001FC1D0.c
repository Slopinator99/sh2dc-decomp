/* fade_in (src/Item/otn_option.c, beta debug symbols, exact) */
extern short D_011C17B8;
void ScreenEffectFadeStart(int, float);
int ScreenEffectFadeCheck();

int fade_in(void) {
    ScreenEffectFadeStart(4, 1.0f);
    if (ScreenEffectFadeCheck() != 0) {
        D_011C17B8 = 0;
        return 1;
    }
    return 0;
}
