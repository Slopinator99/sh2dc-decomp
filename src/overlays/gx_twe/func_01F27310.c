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
extern _CL_HITPOLY_PLANE D_01F2A050;

void func_01F27310(s32 *arg0) {
    EvDispControlModelEntry(arg0, 0x13, -1);
    if ((*(volatile u32 *)0x011377CC >> 0x1B) & 1) {
        EvDispControlModelEntry(arg0, 0x13, 0);
        clAddDynamicWall(&D_01F2A050);
    }
}
