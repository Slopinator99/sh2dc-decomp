/* sh2gfw_Get_GunLight (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, exact) */
extern short D_003A7EA0;
extern float D_003A7EC0;

float sh2gfw_Get_GunLight(void) {
    if (D_003A7EA0 != 0) {
        return 0.0f;
    }
    return D_003A7EC0;
}
