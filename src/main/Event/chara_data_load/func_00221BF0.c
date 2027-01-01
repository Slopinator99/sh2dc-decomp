/* CharaDataInfoFreeSub (src/Event/chara_data_load.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shQzero();
s32 CharaDataUseFree();
extern u8 *D_011F32C8;

void CharaDataInfoFreeSub(void *arg0) {
    u8 *temp_a0;

    temp_a0 = M2C_FIELD(arg0, u8 **, 4);
    if ((temp_a0 >= D_011F32C8) && (temp_a0 < (D_011F32C8 + 0x800000))) {
        CharaDataUseFree(temp_a0, M2C_FIELD(arg0, s32 *, 8));
    }
    shQzero(arg0, 0xC);
}
