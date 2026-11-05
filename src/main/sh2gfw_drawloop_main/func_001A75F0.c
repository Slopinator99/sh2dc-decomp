/* gs_loppstart_init (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
extern char D_00E754B0[];
extern char D_002D4AA0[];
extern char D_002D60B0[];

void sh2gfw_init_GSPACKMAN(char *);
void sh2gfw_RotateTBuff(char *);
void sh2gfw_setREF_gsctl(char *);
int sh2gfw_setEND_gsctl(void);
void d1cSend(int);

void gs_loppstart_init(void) {
    sh2gfw_init_GSPACKMAN(D_00E754B0);
    sh2gfw_RotateTBuff(D_002D4AA0);
    sh2gfw_setREF_gsctl(D_002D60B0);
    d1cSend(sh2gfw_setEND_gsctl());
}
