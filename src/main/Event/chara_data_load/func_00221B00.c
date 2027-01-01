/* CharaDataInfoFree (src/Event/chara_data_load.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shQzero();
s32 sh2gfw_Delete_Model_from_CharaID();
s32 CharaDataInfoFreeSub();

void CharaDataInfoFree(s8 *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 0) && (arg1 & 1)) {
        CharaDataInfoFreeSub(arg0 + 4);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) && (arg1 & 2)) {
        CharaDataInfoFreeSub(arg0 + 0x10);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1C) != 0) && (arg1 & 4)) {
        CharaDataInfoFreeSub(arg0 + 0x1C);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (arg1 & 8)) {
        CharaDataInfoFreeSub(arg0 + 0x28);
    }
    if (arg1 == 0xF) {
        sh2gfw_Delete_Model_from_CharaID(M2C_FIELD(arg0, s16 *, 2));
        shQzero(arg0, 0x34);
    }
}
