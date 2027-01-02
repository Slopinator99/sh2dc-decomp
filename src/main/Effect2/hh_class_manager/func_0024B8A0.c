/* ClassAssociation_DataPool_All_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "sh2_types.h"

unsigned int ClassAssociation_DataPool_Initialize(Object_Group_Infomeation *, unsigned int);

unsigned int ClassAssociation_DataPool_All_Initialize(Object_Group_Infomeation *pInfo) {
    unsigned int i;
    unsigned int result = 0;

    if (pInfo != 0) {
        for (i = 0; i < pInfo->Association_Info.Class_Max; i++) {
            ClassAssociation_DataPool_Initialize(pInfo, i);
        }
        result = 1;
    }
    return result;
}
