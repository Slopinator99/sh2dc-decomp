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
extern _CL_HITPOLY_PLANE D_01F29CE0;

void func_01F282C0(s32 *arg0) {
    if ((*(volatile u32 *)0x011377B4 >> 0xB) & 1) {
        EvDispControlModelEntry(arg0, 0xC, 0);
        return;
    }
    EvDispControlModelEntry(arg0, 0xC, 1);
    clAddDynamicWall(&D_01F29CE0);
}
