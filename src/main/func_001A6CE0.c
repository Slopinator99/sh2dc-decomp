/* all_Frame_Buffer_Clear (src/sh2gfw_drawloop_main.c, beta debug symbols, exact) */
extern char D_00E754B0[];
extern char D_002D4AA0[];
extern char D_002D60B0[];
int func_0013D370();
int sh2gfw_init_GSPACKMAN();
int sh2gfw_setREF_gsctl();
int sh2gfw_setEND_gsctl();
int d1cSend();
int d1sSync();
int sh2gfw_RotateTBuff();
int sh2gfw_InclimentLoopCounter();
int shDBG_font_init();

void all_Frame_Buffer_Clear(void) {
    int r10;
    
    sh2gfw_init_GSPACKMAN(D_00E754B0);
    sh2gfw_RotateTBuff(D_002D4AA0);
    sh2gfw_setREF_gsctl(D_002D60B0);
    sh2gfw_InclimentLoopCounter(D_002D4AA0);
    sh2gfw_RotateTBuff(D_002D4AA0);
    sh2gfw_setREF_gsctl(D_002D60B0);
    sh2gfw_InclimentLoopCounter(D_002D4AA0);
    sh2gfw_RotateTBuff(D_002D4AA0);
    sh2gfw_setREF_gsctl(D_002D60B0);
    r10 = sh2gfw_setEND_gsctl();
    d1cSend(r10);
    d1sSync(0, -1);
    shDBG_font_init();
    func_0013D370();
}
