/* sh2gfw_Check_ModelIsOnMemory (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s8 *sh2gfw_Get_pMD();

/* What the code shows of this data; names of the fields are ours. */
s32 sh2gfw_Check_ModelIsOnMemory(s32 arg0) {
    s32 temp_v1_2;
    sh2gfw_ModelDraw_MAN *temp_v0;
    sh2gfw_Model_Header *temp_v1;

    temp_v0 = (sh2gfw_ModelDraw_MAN *)sh2gfw_Get_pMD();
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v1 = (sh2gfw_Model_Header *)temp_v0->Model_Head;
    if (temp_v1 == NULL) {
        return 0;
    }
    if (temp_v1->chara_id != arg0) {
        return 0;
    }
    temp_v1_2 = *(s32 *)((s8 *)temp_v1 + temp_v1->toModel_offset);
    if ((temp_v1_2 != 0xFFFF0003) && (temp_v1_2 != 0xFFFE0003)) {
        return 0;
    }
    return 1;
}
