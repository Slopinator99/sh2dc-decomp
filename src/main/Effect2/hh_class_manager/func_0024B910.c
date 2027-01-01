/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s32 memset(void *, s32, s32);

s32 InstanceTable_All_Initialize(Object_Group_Infomeation *arg0) {
    s32 var_v0;
    u32 var_v1;
    s8 *var_a0;
    s8 *var_a1;

    var_v0 = 0;
    if (arg0 != NULL) {
        arg0->InstanceTable_Info.hInstance_History = 0;
        memset((s8 *)(arg0->InstanceTable_Info.pInstanceTable), 0, arg0->InstanceTable_Info.Instance_Max * 0x60);
        arg0->InstanceTable_Info.pFreeTable = (struct Object_Instance *)arg0->InstanceTable_Info.pInstanceTable;
        memset((s8 *)arg0->InstanceTable_Info.pHierarchyTable, 0, arg0->Association_Info.Class_Max * 4);
        var_a0 = (s8 *)arg0->InstanceTable_Info.pInstanceTable;
        var_a1 = NULL;
        var_v1 = 0;
        while (var_v1 < arg0->InstanceTable_Info.Instance_Max) {
            ((Object_Instance *)var_a0)->pPrev = (Object_Instance *)var_a1;
            ((Object_Instance *)var_a0)->pNext = (Object_Instance *)(var_a0 + 0x60);
            var_a1 = var_a0;
            var_v1 += 1;
            var_a0 += 0x60;
        }
        ((Object_Instance *)(var_a0 - 0x60))->pNext = NULL;
        var_v0 = 1;
    }
    return var_v0;
}
