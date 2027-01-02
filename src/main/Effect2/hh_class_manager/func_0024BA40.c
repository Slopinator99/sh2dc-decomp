/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
unsigned int ImpactManager();
unsigned int InstanceManager();
unsigned int InstanceCreateSuppressEnvironment_Initialize();
void HH_DBG_Wrapper_T0_COUNT_Get();
void HH_DBG_Wrapper_T0_COUNT_Delta();


u32 Object_Group_Manager(Object_Group_Infomeation *pInfo) {
    u32 result = 0;

    if (pInfo != NULL) {
        switch (pInfo->Step) {
        case 0:
            InstanceCreateSuppressEnvironment_Initialize(pInfo);
            pInfo->Step = 1;
            result = 1;
            break;
        case 1:
            if (pInfo->Enable != 0) {
                ImpactManager(pInfo);
                InstanceCreateSuppressEnvironment_Initialize(pInfo);
                HH_DBG_Wrapper_T0_COUNT_Get();
                InstanceManager(pInfo);
                HH_DBG_Wrapper_T0_COUNT_Delta();
            }
            result = 1;
            break;
        }
    }
    return result;
}
