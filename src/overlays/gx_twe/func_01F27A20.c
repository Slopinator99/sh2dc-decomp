/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

void EvDispControlModelEntry();
extern volatile s32 D_01F2C818, D_01F2C830, D_01F2C828;
#define TWE_TIMER D_01F2C818
#define TWE_A D_01F2C830
#define TWE_B D_01F2C828

void func_01F27A20(void *p) {
    s32 m;
    s32 s;

    m = TWE_TIMER % 0xC1C;
    if (m < 1200) {
        TWE_A = 3;
    } else if (m < 1500) {
        TWE_A = 2;
    } else {
        TWE_A = 1;
    }
    s = TWE_A;
    if (s == 1) {
        EvDispControlModelEntry(p, 0x1D, 2);
    } else if (s == 2) {
        EvDispControlModelEntry(p, 0x1D, 1);
    } else if (s == 3) {
        EvDispControlModelEntry(p, 0x1D, 0);
    } else {
        EvDispControlModelEntry(p, 0x1D, 5);
    }
    m = TWE_TIMER % 0xC1C;
    if (m < 1800) {
        TWE_B = 1;
    } else if (m < 2700) {
        TWE_B = 0;
    } else {
        TWE_B = 1;
    }
    s = TWE_B;
    if (s == 1) {
        EvDispControlModelEntry(p, 0x1D, 3);
    } else {
        EvDispControlModelEntry(p, 0x1D, 4);
    }
}
