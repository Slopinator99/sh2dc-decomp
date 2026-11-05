/* PlayingInfoHotInit (src/sh2_init.c, beta debug symbols, align) */
extern short D_012361EA;
extern char D_012361E8;
extern short D_012361EE;
extern short D_012361F0;
extern short D_012361F2;
extern int D_012361F4;
extern int D_012361F8;
extern int D_012361FC;
extern int D_01236200;
extern int D_01236204;
extern int D_01236208;
extern int D_0123620C;
extern int D_01236210;
extern char D_012361E6;
extern int D_0123624C;
extern char D_01236214[];
extern char D_01236230[];

void PlayingInfoHotInit(void) {
    int a0;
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
    a0 = 0;
    goto L001EC110;
L001EC0E8:
    *(int *)((D_01236214 + (a0 << 2))) = 0;
    *(int *)((D_01236230 + (a0 << 2))) = 0;
    a0 = (a0 + 1);
L001EC110:
    if ((a0 < 7)) goto L001EC0E8;
    return;
}
