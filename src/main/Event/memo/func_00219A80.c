/* MemoEnd (src/Event/memo.c, beta debug symbols, align) */
extern char D_012361E3;
extern char data_pic_etc_p_memo_tex;
extern int D_01101B88;
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
int ScreenEffectFadeStart(int, float);

void MemoEnd(void) {
    D_012361E3 = data_pic_etc_p_memo_tex;
    ScreenEffectFadeStart(1, 0.0f);
    D_01101B88 = 6;
    D_01101B8C = 0;
    D_01101B90 = 0;
    D_01101B94 = 0;
    D_01101B98 = 0;
    D_01101B9C = 0;
}
