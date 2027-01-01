/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

void EvDispControlModelEntry();
s32 shRandI();
extern volatile u32 D_11377B4;
extern volatile s32 D_01F2C818, D_01F2C830, D_01F2C828, D_01F2C820;
#define TWE_TIMER D_01F2C818
#define TWE_A D_01F2C830
#define TWE_B D_01F2C828

void func_01F27FF0(void *p) {
    s32 m;
    s32 s;
    s32 t;

    if ((D_11377B4 >> 11) & 1) {
        EvDispControlModelEntry(p, 0x25, 0);
    }
    t = TWE_TIMER;
    m = t % 0xC1C;
    if (m < 1800) {
        TWE_A = 1;
    } else if (m < 2750) {
        TWE_A = 3;
    } else if (m < 3050) {
        TWE_A = 2;
    } else {
        TWE_A = 1;
    }
    if (D_01F2C820 < t) {
        TWE_A = 0;
        D_01F2C820 += shRandI() % 1000 + 400;
    }
    s = TWE_A;
    if (s == 1) {
        EvDispControlModelEntry(p, 0x25, 3);
    } else if (s == 2) {
        EvDispControlModelEntry(p, 0x25, 2);
    } else if (s == 3) {
        EvDispControlModelEntry(p, 0x25, 1);
    } else {
        EvDispControlModelEntry(p, 0x25, 6);
    }
    m = TWE_TIMER % 0xC1C;
    if (m < 1800) {
        TWE_B = 1;
    } else if (m < 2700) {
        TWE_B = 0;
    } else {
        TWE_B = 1;
    }
    if (TWE_B == 1) {
        EvDispControlModelEntry(p, 0x25, 4);
    } else {
        EvDispControlModelEntry(p, 0x25, 5);
    }
}
