/* FreeInstance_Stack_Push (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "sh2_types.h"

void *memset(void *, int, unsigned int);

unsigned int FreeInstance_Stack_Push(Object_InstanceTable_Infomeation *pInfo, Object_Instance *pInstance) {
    memset(pInstance, 0, sizeof(Object_Instance));
    if (pInfo->pFreeTable != 0) {
        pInstance->pNext = pInfo->pFreeTable;
        pInfo->pFreeTable->pPrev = pInstance;
        pInfo->pFreeTable = pInstance;
    } else {
        pInfo->pFreeTable = pInstance;
    }
    return 1;
}
