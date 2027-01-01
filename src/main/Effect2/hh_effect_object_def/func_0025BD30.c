/* MemoryPool_AllClear (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_effect_object_def.h"
#include "sh2_types.h"

#define NULL ((void *)0)
unsigned int MemoryPool_AllClear();
s32 memset();

u32 MemoryPool_AllClear(Object_DataPool_Infomeation *pPool_Info_Table, MemoryPool_AssociationInfomeation *pAssoci_Info_Table, u32 Class_Kind_Max) {
    Object_DataPool_Infomeation *temp_a1;
    u32 var_s0;
    u32 var_v0;
    s8 *temp_a0;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < Class_Kind_Max) {
        temp_a1 = &pPool_Info_Table[var_s0];
        temp_a0 = temp_a1->pBlock_Table;
        if (temp_a0 != NULL) {
            memset(temp_a0, 0, temp_a1->Block_Size * temp_a1->Block_Index_Max);
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
