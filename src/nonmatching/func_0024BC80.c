int *Instance_Search_from_InstanceHandle();
int InstanceHierarchyTable_DesignateInstance_Initialize();

int Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize(char *a0, int a1) {
    int r = 0;

    if (a1 != 0) {
        int *p = Instance_Search_from_InstanceHandle(a0, a1);
        r = InstanceHierarchyTable_DesignateInstance_Initialize(a0 + 0x10, *(int *)(a0 + 4) + (*p << 4), p);
    }
    return r;
}
