/* InstanceHierarchyTable_DesignateInstance_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "sh2_types.h"

unsigned int FreeDataBlock_Stack_Push(Object_DataPool_Infomeation *, void *);
unsigned int InstanceHierarchyTable_Discard(Object_InstanceTable_Infomeation *, Object_Instance *);
unsigned int FreeInstance_Stack_Push();

unsigned int InstanceHierarchyTable_DesignateInstance_Initialize(Object_InstanceTable_Infomeation *pInstance_Info, Object_DataPool_Infomeation *pPool_Info, Object_Instance *pInstance) {
    int *pHandle = (int *)pInstance->Element.pResultHandle_Address;
    void *pBlock;

    if (pHandle != 0) {
        *pHandle = 0;
    }
    pBlock = pInstance->pBlock;
    FreeDataBlock_Stack_Push(pPool_Info, pBlock);
    InstanceHierarchyTable_Discard(pInstance_Info, pInstance);
    /* the second argument, pInstance, is still in its register */
    FreeInstance_Stack_Push(pInstance_Info);
    return 1;
}
