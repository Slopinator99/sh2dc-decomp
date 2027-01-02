/* effectClearBloodPools: a name of ours, the original name is not known */
#include "sh2_types.h"

Object_Group_Infomeation *HH_Effect_Object_Infomeation_Get(void);
int Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(Object_Group_Infomeation *, unsigned int);

void effectClearBloodPools(void) {
    Object_Group_Infomeation *pInfo = HH_Effect_Object_Infomeation_Get();

    pInfo->Association_Info.pClass_List[5].Disable = 1;
    pInfo->Association_Info.pClass_List[11].Disable = 1;
    Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(pInfo, 5);
    Object_Group_InstanceTable_DesignateClassDescriptorAttach_Initialize(pInfo, 11);
}
