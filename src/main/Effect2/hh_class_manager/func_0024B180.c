#include "sh2_types.h"
/* Instance_DesignateClassDescriptorAttach_Count (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int Instance_DesignateClassDescriptorAttach_Count(Object_InstanceTable_Infomeation *a0, int a1) {
    int n = 0;
    int p = *(int *)(*(int *)&a0->pHierarchyTable + a1 * 4);

    while (p != 0) {
        n++;
        p = ((int)((Object_Instance *)p)->pNext);
    }
    return n;
}
