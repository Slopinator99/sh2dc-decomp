/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

int BlockNumber(int* ret, int glb_crd, float pos_x, float pos_z);
void get_map_id();
extern SubCharacter *D_003FF780;

void get_map_id(s32 *glb_coord, s32 *map_id) {
    s32 sp30 __attribute__((aligned(16)));

    BlockNumber(&sp30, 0, D_003FF780->pos.x, D_003FF780->pos.z);
    *glb_coord = (sp30 >> 0x10) & 0xFFFF;
    *map_id = sp30 & 0xFFFF;
}
