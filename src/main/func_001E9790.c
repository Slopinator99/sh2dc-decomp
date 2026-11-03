/* item_examine_fade_out (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern unsigned char D_01180D0C;
extern float D_01180D08;
extern char D_01180C92;
extern char D_01137C98;
extern char D_01180A70;
extern int ev_s_step;
void ScreenEffectFadeStart(int, float);
int ScreenEffectFadeCheck();
int fsSync();

void item_examine_fade_out(void) {
    if (D_01180D0C == 2) {
        if (ScreenEffectFadeCheck() != 0) {
            if (fsSync(1, -1) >= 0) {
                D_01180D08 = 1.0f;
                D_01180D0C = 0;
                D_01137C98 = D_01180C92;
                D_01180A70 = 3;
                ScreenEffectFadeStart(4, 0.5f);
                ev_s_step = 0;
            }
        }
    }
}
