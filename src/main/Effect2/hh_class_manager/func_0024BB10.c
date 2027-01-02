/* Object_Group_QueueInfomeation_Set (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "sh2_types.h"

int Manager_QueueObject_Initialize(ImpactQueue_Object *);

unsigned int Object_Group_QueueInfomeation_Set(Object_Group_Infomeation *pInfo, ImpactQueue_Element *pElement_Base, unsigned int Length_Max) {
    unsigned int result = 0;
    ImpactQueue_Object *pQueue = &pInfo->Queue_Info;

    if (pInfo != 0 && pElement_Base != 0 && Length_Max != 0) {
        pQueue->pElement = pElement_Base;
        pQueue->Length_Max = Length_Max;
        Manager_QueueObject_Initialize(pQueue);
        result = 1;
    }
    return result;
}
