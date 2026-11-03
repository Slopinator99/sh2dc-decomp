/* fontSetColorDirect (src/Font/font.c, beta debug symbols, exact) */
extern int D_01169050;
extern int D_0116904C;
extern int D_01169064;

void fontSetColorDirect(int a0, int a1, int a2, int a3) {
    int v = (a0 & 0xFF) | ((a1 & 0xFF) << 8) | ((a2 & 0xFF) << 16);

    D_01169050 = v;
    D_0116904C = v;
    D_01169064 = a3 & 0xFF;
}
