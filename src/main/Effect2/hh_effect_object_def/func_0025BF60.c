/* HH_Effect_Object_DesignateClassInstance_Clear (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
int Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize();
int HH_Effect_Object_Infomeation_Get();

void HH_Effect_Object_DesignateClassInstance_Clear(int a0) {
    int r1;
    
    r1 = HH_Effect_Object_Infomeation_Get();
    Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(r1, a0);
}
