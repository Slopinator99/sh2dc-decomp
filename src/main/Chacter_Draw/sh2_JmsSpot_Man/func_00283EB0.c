/* sh2gfw_Get_JmsGunLight (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, exact) */
extern short D_003A7EA0;
extern float D_003A7EC0;

float sh2gfw_Get_JmsGunLight(void) {
    if (D_003A7EA0 != 0) {
        return 0.075f;
    }
    return 0.075f + D_003A7EC0;
}
