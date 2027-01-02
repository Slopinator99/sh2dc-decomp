/* PlayingInfoHotInit (src/sh2_init.c, beta debug symbols, align) */

extern short D_012361EA, D_012361EE, D_012361F0, D_012361F2;
extern char D_012361E6, D_012361E8;
extern int D_012361F4, D_012361F8, D_012361FC, D_01236200, D_01236204, D_01236208, D_0123620C, D_01236210, D_0123624C;
extern int D_01236214[7], D_01236230[7];

void PlayingInfoHotInit(void) {
    int i;

    D_012361EA = 0;
    D_012361E8 = 0;
    D_012361EE = 0;
    D_012361F0 = 0;
    D_012361F2 = 0;
    D_012361F4 = 0;
    D_012361F8 = 0;
    D_012361FC = 0;
    D_01236200 = 0;
    D_01236204 = 0;
    D_01236208 = 0;
    D_0123620C = 0;
    D_01236210 = 0;
    D_012361E6 = 50;
    D_0123624C = 0;
    for (i = 0; i < 7; i++) {
        D_01236214[i] = 0;
        D_01236230[i] = 0;
    }
}
