/* effectDetachInstance: a name of ours, the original name is not known */
int Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize();
int HH_Effect_Object_Infomeation_Get();

void effectDetachInstance(int a0) {
    int r1;
    
    r1 = HH_Effect_Object_Infomeation_Get();
    Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize(r1, a0);
}
