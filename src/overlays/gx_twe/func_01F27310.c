#include "types.h"
#include "sh2_types.h"

void clAddDynamicWall(_CL_HITPOLY_PLANE* pl);
void EvDispControlModelEntry(int* list, int room, int no);
extern _CL_HITPOLY_PLANE D_01F2A050;

void func_01F27310(s32 *arg0) {
    EvDispControlModelEntry(arg0, 0x13, -1);
    if ((*(volatile u32 *)0x011377CC >> 0x1B) & 1) {
        EvDispControlModelEntry(arg0, 0x13, 0);
        clAddDynamicWall(&D_01F2A050);
    }
}
