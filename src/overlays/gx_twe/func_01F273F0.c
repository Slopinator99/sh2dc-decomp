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
int sh2shd_add_map_to_shadow_off_work(short map_id);
void EvDispControlModelEntry(int* list, int room, int no);
s32 sh2shd_off_obj();
extern _CL_HITPOLY_PLANE D_01F2A690;

void func_01F273F0(s32 *arg0) {
    EvDispControlModelEntry(arg0, 0x15, -1);
    if ((*(volatile u32 *)0x011377CC >> 0x1B) & 1) {
        clAddDynamicWall(&D_01F2A690);
        EvDispControlModelEntry(arg0, 0x15, 0);
        return;
    }
    sh2shd_add_map_to_shadow_off_work(0x15);
    sh2shd_off_obj(0x15, 8);
}
