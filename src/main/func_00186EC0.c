/* sh2gfw_Change_VUmode (src/GFW/sh2gfw_packetVU.c, beta debug symbols, exact) */
extern char D_002D72F0[];

int func_001869A0(int);
int func_001869C0(int);

int func_00186EC0(int a, unsigned b, int *c, int *d) {
    int r = *(short *)(D_002D72F0 + (b >> 1) * 4 + (a - 1) * 2);

    *c = func_001869A0(b);
    *d = func_001869C0(b);
    return r;
}
