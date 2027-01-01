/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
int func_001BA7B0(int* ret, int glb_crd, float pos_x, float pos_z);
void func_00276450();
extern int D_003FF780;

void func_00276450(s32 *glb_coord, s32 *map_id) {
    s32 sp30 __attribute__((aligned(16)));

    func_001BA7B0(&sp30, 0, M2C_FIELD(D_003FF780, f32 *, 0x20), M2C_FIELD(D_003FF780, f32 *, 0x28));
    *glb_coord = (sp30 >> 0x10) & 0xFFFF;
    *map_id = sp30 & 0xFFFF;
}
