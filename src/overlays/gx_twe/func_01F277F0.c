/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

void EvDispControlModelEntry();
s32 shRandI();
extern volatile s32 D_01F2C818, D_01F2C830, D_01F2C828, D_01F2C820;
#define TWE_TIMER D_01F2C818
#define TWE_A D_01F2C830
#define TWE_B D_01F2C828

void func_01F277F0(void *p) {
    s32 m;
    s32 s;
    s32 t;
    s32 saved;

    t = TWE_TIMER;
    m = t % 0xC1C;
    if (m < 1200) {
        TWE_A = 3;
    } else if (m < 1500) {
        TWE_A = 2;
    } else {
        TWE_A = 1;
    }
    saved = TWE_A;
    if (D_01F2C820 < t) {
        TWE_A = 0;
        D_01F2C820 += shRandI() % 1000 + 400;
    }
    s = TWE_A;
    if (s == 1) {
        EvDispControlModelEntry(p, 0x1C, 2);
    } else if (s == 2) {
        EvDispControlModelEntry(p, 0x1C, 1);
    } else if (s == 3) {
        EvDispControlModelEntry(p, 0x1C, 0);
    } else {
        EvDispControlModelEntry(p, 0x1C, 5);
    }
    TWE_A = saved;
    m = TWE_TIMER % 0xC1C;
    if (m < 1800) {
        TWE_B = 1;
    } else if (m < 2700) {
        TWE_B = 0;
    } else {
        TWE_B = 1;
    }
    if (TWE_B == 1) {
        EvDispControlModelEntry(p, 0x1C, 3);
    } else {
        EvDispControlModelEntry(p, 0x1C, 4);
    }
}
