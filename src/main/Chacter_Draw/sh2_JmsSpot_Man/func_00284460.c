/* sh2gfw_Off_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, align) */
extern short D_003A7EAA;
extern short D_003A7EA8;
extern short D_003A7EAE;
int drawEnvGetFlashlightState();
int sh2gfw_Get_NightOrDay();

void sh2gfw_Off_JmsSPOT(void) {
    int c1;
    int c2;
    int t1;
    c1 = sh2gfw_Get_NightOrDay();
    if (c1 == 0) goto L002844A4;
    c2 = drawEnvGetFlashlightState();
    if (c2 == 0) goto L002844A4;
    t1 = D_003A7EAA;
    D_003A7EA8 = t1;
    D_003A7EAE = -10;
L002844A4:
    return;
}
