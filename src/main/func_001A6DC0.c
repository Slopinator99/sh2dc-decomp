/* DrawLopp_Pre (src/sh2gfw_drawloop_main.c, beta debug symbols, exact) */
extern int D_002D6ED0;
extern char D_002D4AA0[];

void gs_loppstart_init(void);
void sh2gfw_init_TexTrans_Manage_Table(void);
void d2tscClearSlots(void);
void sh2gfw_set_LoopDrawEnv(char *);
void spkResetOT(void);
void sh2gfw_Init_spkTexManage(void);
void shDBG_font_init(void);
void func_0013D370(void);
void mfontClear(void);
void sh2shd_reset_shadow(void);

void DrawLopp_Pre(void) {
    *(int *)0x10000000 = 0;
    D_002D6ED0 = 0;
    gs_loppstart_init();
    sh2gfw_init_TexTrans_Manage_Table();
    d2tscClearSlots();
    sh2gfw_set_LoopDrawEnv(D_002D4AA0);
    spkResetOT();
    sh2gfw_Init_spkTexManage();
    shDBG_font_init();
    func_0013D370();
    mfontClear();
    sh2shd_reset_shadow();
}
