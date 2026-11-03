int Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize();
int HH_Effect_Object_Infomeation_Get();

void func_0024CFC0(void) {
    int r1;
    
    r1 = HH_Effect_Object_Infomeation_Get();
    *(int *)(*(int *)(r1) + 92) = 1;
    *(int *)(*(int *)(r1) + 188) = 1;
    Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(r1, 5);
    Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(r1, 11);
}
