/* subtitleInit: a name of ours, the original name is not known */
#include "version.h"
extern int D_0120E160;
extern short D_0120E168;
extern short D_0120E164;
extern short D_0120E166;
extern int D_0120E16C;
extern int D_0120E170;
extern short D_01169080;
int fontClear();
int fontSetStreamMax();

void subtitleInit(int a0) {
    D_0120E160 = a0;
    D_0120E168 = 0;
    D_0120E164 = 0;
    D_0120E166 = 0;
    D_0120E16C = 0;
    D_0120E170 = 0;
    fontClear();
    D_01169080 = PAL(64, 37);
    fontSetStreamMax(0x280, 0, 100);
}
