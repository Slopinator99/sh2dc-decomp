/* sh2gfw_Change_VUmode (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
extern char D_002D72F0[];

int sh2gfw_get_VuBase(int);
int sh2gfw_get_VuOffset(int);

int sh2gfw_Change_VUmode(int a, unsigned b, int *c, int *d) {
    int r = *(short *)(D_002D72F0 + (b >> 1) * 4 + (a - 1) * 2);

    *c = sh2gfw_get_VuBase(b);
    *d = sh2gfw_get_VuOffset(b);
    return r;
}
