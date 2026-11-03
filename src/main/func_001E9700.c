/* item_fade_out (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern unsigned char D_01180D0C;
extern float D_01180D08;
extern char D_01180C92;
extern char D_01137C98;
extern char D_01180A70;
void ScreenEffectFadeStart(int, float);
int ScreenEffectFadeCheck();
void fontClear();

void item_fade_out(void) {
    if (D_01180D0C == 1) {
        ScreenEffectFadeStart(1, 0.5f);
        if (ScreenEffectFadeCheck() != 0) {
            D_01180D08 = 1.0f;
            D_01180D0C = 0;
            fontClear();
            D_01137C98 = D_01180C92;
            D_01180A70 = 4;
        }
    }
}
