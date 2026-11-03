/* sh2gfw_setREF_TEXFLUSH (src/GFW/sh2gfw_GSCTL_man.c, beta debug symbols, exact) */
extern int *GSENV_CTL_PACK;
extern char GSCTL_man[];

void sh2gfw_setREF_TEXFLUSH(void) {
    int *p = GSENV_CTL_PACK;

    p[0] = 0x30000002;
    p[1] = (int)GSCTL_man;
    p[2] = 0x11000000;
    p[3] = 0x50000002;
    GSENV_CTL_PACK = p + 4;
}
