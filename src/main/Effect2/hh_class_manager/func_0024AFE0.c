/* InstanceCreateSuppressEnvironment_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

unsigned int InstanceCreateSuppressEnvironment_Initialize();

u32 InstanceCreateSuppressEnvironment_Initialize(Object_Group_Infomeation *pInfo) {
    u32 var_a1;

    var_a1 = 1;
    while (var_a1 < (*(Object_Class_Association_Infomeation *)&pInfo->Association_Info).Class_Max) {
        (*(Object_Class_Association_Infomeation *)&pInfo->Association_Info).pClass_List[var_a1].Disable = 0;
        var_a1 += 1;
    }
    (*(Object_Class_Association_Infomeation *)&pInfo->Association_Info).pClass_List->Disable = 1;
    return 0;
}
