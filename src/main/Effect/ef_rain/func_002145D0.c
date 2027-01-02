/* EFCTDelRainDrop (src/Effect/ef_rain.c, beta debug symbols, align) */
#include "sh2_types.h"
extern int D_010F6C00;
int shTSKDelTask();
int shTSKSearchTaskWithAtr();

void EFCTDelRainDrop(void) {
    int a0;
    int s0;
    int t1;
    int c1;
    int c2;
    t1 = D_010F6C00;
    s0 = ((int)((EFCTTask *)t1)->exe.next);
L002145EC:
    c1 = shTSKSearchTaskWithAtr(10, s0, 4);
    a0 = c1;
    if (c1 == 0) goto L00214620;
    s0 = ((int)((EFCTTask *)a0)->exe.next);
    c2 = shTSKDelTask(a0);
    goto L002145EC;
L00214620:
    return;
}
