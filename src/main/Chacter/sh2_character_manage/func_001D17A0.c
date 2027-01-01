/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 SCSetModel();
s32 shCharacterGetSkeltonNum();
s32 func_001271B0();
s8 *sh2gfw_Get_pMD(s16);

s32 shCharacter_Manage_SetDataAdresss(SubCharacter *arg0) {
    sh2gfw_ModelDraw_MAN *temp_v0;

    if (arg0 == NULL) {
        return 0;
    }
    temp_v0 = (sh2gfw_ModelDraw_MAN *)sh2gfw_Get_pMD(arg0->kind);
    if (temp_v0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x328) == 0) {
        func_001271B0(shCharacterGetSkeltonNum(arg0->kind));
        SCSetModel(arg0, (s8 *)M2C_FIELD(temp_v0, s32 *, 0x10), (s8 *)M2C_FIELD(temp_v0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x328) = M2C_FIELD(temp_v0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(temp_v0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x330) = M2C_FIELD(temp_v0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x284) = M2C_FIELD(arg0, s32 *, 0x32C);
        M2C_FIELD(arg0, s32 (**)(s8 *), 0x1D0)((s8 *)arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x328) = M2C_FIELD(temp_v0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(temp_v0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x330) = M2C_FIELD(temp_v0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x284) = M2C_FIELD(arg0, s32 *, 0x32C);
        M2C_FIELD(arg0, s32 *, 0x314) = M2C_FIELD(arg0, s32 *, 0x328);
        M2C_FIELD(arg0, s32 *, 0x318) = M2C_FIELD(arg0, s32 *, 0x328);
        M2C_FIELD(arg0, s32 *, 0x31C) = M2C_FIELD(arg0, s32 *, 0x328);
    }
    return 1;
}
