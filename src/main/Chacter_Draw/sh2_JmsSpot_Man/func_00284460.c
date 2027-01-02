/* sh2gfw_Off_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, align) */

extern short D_003A7EA8, D_003A7EAA, D_003A7EAE;
int sh2gfw_Get_NightOrDay(void);
int drawEnvGetFlashlightState(void);

void sh2gfw_Off_JmsSPOT(void) {
    if (sh2gfw_Get_NightOrDay() != 0 && drawEnvGetFlashlightState() != 0) {
        D_003A7EA8 = D_003A7EAA;
        D_003A7EAE = -10;
    }
}
