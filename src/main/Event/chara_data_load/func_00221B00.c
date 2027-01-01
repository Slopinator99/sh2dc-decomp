/* CharaDataInfoFree (src/Event/chara_data_load.c, beta debug symbols, exact) */
#include "types.h"
#include "Event/chara_data_load.h"

s32 shQzero();
s32 sh2gfw_Delete_Model_from_CharaID();
s32 CharaDataInfoFreeSub();

void CharaDataInfoFree(CharaData_MemAdmin *arg0, s32 arg1) {
    if ((*(s32 *)&arg0->model.file != 0) && (arg1 & 1)) {
        CharaDataInfoFreeSub((s8 *)arg0 + 4);
    }
    if ((*(s32 *)&arg0->animation.file != 0) && (arg1 & 2)) {
        CharaDataInfoFreeSub((s8 *)arg0 + 0x10);
    }
    if ((*(s32 *)&arg0->shadow.file != 0) && (arg1 & 4)) {
        CharaDataInfoFreeSub((s8 *)arg0 + 0x1C);
    }
    if ((*(s32 *)&arg0->cluster.file != 0) && (arg1 & 8)) {
        CharaDataInfoFreeSub((s8 *)arg0 + 0x28);
    }
    if (arg1 == 0xF) {
        sh2gfw_Delete_Model_from_CharaID(arg0->kind);
        shQzero(arg0, 0x34);
    }
}
