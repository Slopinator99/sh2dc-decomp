/* CharaDataInfoFreeSub (src/Event/chara_data_load.c, beta debug symbols, exact) */
#include "types.h"
#include "Event/chara_data_load.h"

s32 shQzero();
s32 CharaDataUseFree();
extern u8 *D_011F32C8;

void CharaDataInfoFreeSub(CharaData_MemAdmin_One *arg0) {
    u8 *temp_a0;

    temp_a0 = (u8 *)arg0->adress;
    if ((temp_a0 >= D_011F32C8) && (temp_a0 < (D_011F32C8 + 0x800000))) {
        CharaDataUseFree(temp_a0, arg0->size);
    }
    shQzero(arg0, 0xC);
}
