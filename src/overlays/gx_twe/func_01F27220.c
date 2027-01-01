#include "types.h"

void EvDispControlModelEntry(int* list, int room, int no);

void func_01F27220(s32 *arg0) {
    if ((*(volatile u32 *)0x011377B4 >> 0x11) & 1) {
        EvDispControlModelEntry(arg0, 0x2E, 0);
        return;
    }
    EvDispControlModelEntry(arg0, 0x2E, 1);
}
