/* CharaDataLoadInit (src/Event/chara_data_load.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 shQzero();
extern s32 D_00655C80;
extern s32 stage_anim;
extern s32 D_011F2730;
extern s32 chara_data_use;
extern s32 D_011F2B40;
extern s32 *D_011F32C8;

void CharaDataLoadInit(void) {
    shQzero(&D_011F2B40, V2001(0x784, 0x71C));
    shQzero(&chara_data_use, 0x400);
    shQzero(&stage_anim, 0x60);
    D_011F2730 = 0;
    D_011F32C8 = &D_00655C80;
}
