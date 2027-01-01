#include "types.h"
#include "sh2_types.h"

void clAddDynamicWall(_CL_HITPOLY_PLANE* pl);
void EvDispControlModelEntry(int* list, int room, int no);
extern _CL_HITPOLY_PLANE D_01F2A730;
extern _CL_HITPOLY_PLANE D_01F2A870;

void func_01F27490(s32 *arg0) {
    if (!((*(volatile u32 *)0x011377CC >> 0x1B) & 1)) {
        EvDispControlModelEntry(arg0, 0x31, 1);
        clAddDynamicWall(&D_01F2A870);
        return;
    }
    EvDispControlModelEntry(arg0, 0x31, 0);
    clAddDynamicWall(&D_01F2A730);
}
