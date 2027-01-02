#include "sh2_types.h"
/* InstanceHierarchyTable_DesignateInstance_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
int FreeInstance_Stack_Push();
int InstanceHierarchyTable_Discard();
int FreeDataBlock_Stack_Push();

int InstanceHierarchyTable_DesignateInstance_Initialize(int a0, int a1, int a2) {
    int s0;
    int s1;
    int v0;
    int t1;
    int t2;
    int c1;
    int c2;
    int c3;
    t1 = *(int *)&((Object_Instance *)a2)->Element.pResultHandle_Address;
    s1 = a0;
    s0 = a2;
    v0 = t1;
    if (t1 == 0) goto L0024B578;
    *(int *)(v0) = 0;
L0024B578:
    t2 = ((int)((Object_Instance *)s0)->pBlock);
    c1 = FreeDataBlock_Stack_Push(a1, t2);
    c2 = InstanceHierarchyTable_Discard(s1, s0);
    c3 = FreeInstance_Stack_Push(s1);
    return 1;
}
