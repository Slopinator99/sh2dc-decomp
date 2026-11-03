/* pssSetSubTitleData (src/movie/pss_main.c, beta debug symbols, align) */
extern int D_01222E80;
extern int D_01222E84;
extern int D_01222E88;
extern int D_01222E8C;

void pssSetSubTitleData(int a0, int a1, int a2) {
    D_01222E80 = a2;
    D_01222E84 = 0;
    D_01222E88 = a0;
    D_01222E8C = a1;
}
