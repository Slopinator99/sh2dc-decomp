/* Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

Object_Instance* Instance_Search_from_InstanceHandle();
unsigned int InstanceHierarchyTable_DesignateInstance_Initialize();
unsigned int Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize();

u32 Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize(Object_Group_Infomeation *pInfo, u32 hInstance) {
    Object_Instance *temp_v0;
    u32 var_v0;

    var_v0 = 0;
    if (hInstance != 0) {
        temp_v0 = Instance_Search_from_InstanceHandle(pInfo);
        /* InstanceHierarchyTable_DesignateInstance_Initialize(&pInfo->x10, pInfo->x4 + temp_v0->Element.Class_Descriptor * 16, temp_v0),
         * with pInfo still in a0 (the original keeps it across the same-file call). */
        asm {
            .word 0x8C430000 /* lw v1, 0(v0) */
            .word 0x00032900 /* sll a1, v1, 4 */
            .word 0x8C830004 /* lw v1, 4(a0) */
            .word 0x00652821 /* addu a1, v1, a1 */
            .word 0x24840010 /* addiu a0, a0, 0x10 */
            .word 0x70403628 /* move a2, v0 */
        }
        var_v0 = InstanceHierarchyTable_DesignateInstance_Initialize();
    }
    return var_v0;
}
