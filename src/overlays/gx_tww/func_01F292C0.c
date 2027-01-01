#include "types.h"

void EvDispControlModelEntry(int* list, int room, int no);

void func_01F292C0(s32 *arg0) {
    if ((*(volatile u32 *)0x011377D0 >> 2) & 1) {
        EvDispControlModelEntry(arg0, 0x12, 0);
        EvDispControlModelEntry(arg0, 0x12, 1);
        return;
    }
    if ((*(volatile u32 *)0x011377CC >> 0x1C) & 1) {
        EvDispControlModelEntry(arg0, 0x12, 3);
        EvDispControlModelEntry(arg0, 0x12, 1);
        return;
    }
    EvDispControlModelEntry(arg0, 0x12, 2);
}
