/* sh2gfw_setREF_TEXFLUSH (src/GFW/sh2gfw_GSCTL_man.c, beta debug symbols, exact) */
extern int *D_00E754B4;
extern char D_002D6810[];

void func_001820D0(void) {
    int *p = D_00E754B4;

    p[0] = 0x30000002;
    p[1] = (int)D_002D6810;
    p[2] = 0x11000000;
    p[3] = 0x50000002;
    D_00E754B4 = p + 4;
}
