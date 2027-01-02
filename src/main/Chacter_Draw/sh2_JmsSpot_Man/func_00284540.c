/* sh2gfw_ForceOn_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */

int drawEnvGetFlashlightState();
void drawSetColorScale(float x);
int sh2gfw_Get_NightOrDay();
void sh2gfw_On_JmsSPOT();
void sh2gfw_ForceOn_JmsSPOT();
extern short D_003A7EA8;
extern short D_003A7EAA;
extern float D_003A7EE0;
extern unsigned int D_011377FC;

void sh2gfw_ForceOn_JmsSPOT(void) {
    if ((sh2gfw_Get_NightOrDay() == 0) || (drawEnvGetFlashlightState() == 0) || ((D_011377FC >> 0x11) & 1)) {
        return;
    }
    sh2gfw_On_JmsSPOT();
    D_003A7EA8 = D_003A7EAA;
    drawSetColorScale(1.0f);
    D_003A7EE0 = 0.0f;
}
