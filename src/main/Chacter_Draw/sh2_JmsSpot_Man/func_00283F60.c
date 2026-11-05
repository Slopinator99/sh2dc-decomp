/* sh2gfw_Change_MicroFLGS (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, exact) */
extern short D_003A7EA6;
extern short D_003A7EA4;

void sh2gfw_Change_MicroFLGS(void) {
    if (D_003A7EA6 != 0) {
        D_003A7EA4 ^= 1;
    }
}
