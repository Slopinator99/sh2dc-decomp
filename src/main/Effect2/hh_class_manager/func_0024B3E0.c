/* CFLAGS: -O1,p */
/* FreeInstance_Stack_Pop (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s8 *FreeInstance_Stack_Pop(Object_InstanceTable_Infomeation *arg0) {
    Object_Instance *temp_a1;
    Object_Instance *temp_v1;
    Object_Instance *var_v0;

    var_v0 = NULL;
    temp_a1 = arg0->pFreeTable;
    if (temp_a1 != NULL) {
        var_v0 = temp_a1;
        arg0->pFreeTable = (struct Object_Instance *)temp_a1->pNext;
        temp_v1 = arg0->pFreeTable;
        if (temp_v1 != NULL) {
            M2C_FIELD(temp_v1, s32 *, 0x50) = 0;
        }
        M2C_FIELD(temp_a1, s32 *, 0x50) = 0;
        temp_a1->pNext = NULL;
    }
    return (s8 *)var_v0;
}
