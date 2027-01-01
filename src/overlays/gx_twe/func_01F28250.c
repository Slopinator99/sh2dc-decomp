#include "types.h"
#include "sh2_types.h"

void clAddDynamicWall(_CL_HITPOLY_PLANE* pl);
void EvDispControlModelEntry(int* list, int room, int no);
extern _CL_HITPOLY_PLANE D_01F29A60;

void func_01F28250(s32 *arg0) {
    if ((*(volatile u32 *)0x011377B4 >> 0xB) & 1) {
        EvDispControlModelEntry(arg0, 0xB, 0);
        return;
    }
    EvDispControlModelEntry(arg0, 0xB, 1);
    clAddDynamicWall(&D_01F29A60);
}
