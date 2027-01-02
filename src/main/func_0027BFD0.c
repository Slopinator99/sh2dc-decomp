/* CFLAGS: -O1,p */
/* playerIsInRect: a name of ours, the original name is not known */
#include "sub_character.h"
extern int D_003FF780;

int playerIsInRect(int a0, int a1) {
    float f1;
    int v0;
    int t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    t1 = D_003FF780;
    t2 = ((SubCharacter *)t1)->pos.x;
    t3 = *(float *)(a0);
    v0 = t1;
    f1 = t2;
    if ((t2 <= t3)) goto L0027C03C;
    t4 = *(float *)(a1);
    if (!((f1 < t4))) goto L0027C03C;
    t5 = ((SubCharacter *)v0)->pos.z;
    t6 = *(float *)(a0 + 8);
    f1 = t5;
    if ((t5 <= t6)) goto L0027C03C;
    t7 = *(float *)(a1 + 8);
    if (!((f1 < t7))) goto L0027C03C;
    v0 = 1;
    goto L0027C040;
L0027C03C:
    v0 = 0;
L0027C040:
    return v0;
}
