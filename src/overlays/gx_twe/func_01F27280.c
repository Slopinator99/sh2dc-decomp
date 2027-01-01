#include "types.h"

typedef struct _CL_HITPOLY_PLANE _CL_HITPOLY_PLANE;
struct _CL_HITPOLY_PLANE
{
	unsigned char kind;
	unsigned char shape;
	unsigned short pad;
	unsigned int weight;
	unsigned int material;
	int flg;
	float p[4][4];
};
void clAddDynamicWall(_CL_HITPOLY_PLANE* pl);
void EvDispControlModelEntry(int* list, int room, int no);
extern _CL_HITPOLY_PLANE D_01F29F10;

void func_01F27280(s32 *arg0) {
    if ((*(volatile u32 *)0x011377B4 >> 0xB) & 1) {
        clAddDynamicWall(&D_01F29F10);
        EvDispControlModelEntry(arg0, 0x12, 0);
        return;
    }
    EvDispControlModelEntry(arg0, 0x12, -1);
}
