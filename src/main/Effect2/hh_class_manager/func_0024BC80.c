/* Object_Group_InstanceTable_DesignateInstanceHandleAttach_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"

typedef struct ImpactQueue_Element ImpactQueue_Element;
typedef struct ImpactQueue_ElementOption ImpactQueue_ElementOption;
typedef struct ImpactQueue_Object ImpactQueue_Object;
typedef struct Object_Class Object_Class;
typedef struct Object_Class_Association_Infomeation Object_Class_Association_Infomeation;
typedef struct Object_DataBlock_Header Object_DataBlock_Header;
typedef struct Object_DataPool_Infomeation Object_DataPool_Infomeation;
typedef struct Object_Group_Infomeation Object_Group_Infomeation;
typedef struct Object_Instance Object_Instance;
typedef struct Object_InstanceTable_Infomeation Object_InstanceTable_Infomeation;
struct Object_DataBlock_Header
{
	unsigned int Enable;
	Object_DataBlock_Header* pNext;
};
struct ImpactQueue_ElementOption
{
	float Vector[4][2];
	float Float_Value[2];
	int Int_Value[2];
};
struct ImpactQueue_Element
{
	unsigned int Class_Descriptor;
	unsigned int hInstance;
	unsigned int* pResultHandle_Address;
	unsigned int Reserved[1];
	ImpactQueue_ElementOption Option;
};
struct ImpactQueue_Object
{
	unsigned int enQueue;
	unsigned int deQueue;
	unsigned int Length_Current;
	unsigned int Length_Max;
	ImpactQueue_Element* pElement;
};
struct Object_DataPool_Infomeation
{
	unsigned int Block_Size;
	unsigned int Block_Index_Max;
	void* pBlock_Table;
	Object_DataBlock_Header* pFreeBlock_List;
};
struct Object_Class
{
	unsigned int(*pPrefix)(void*, unsigned int);
	unsigned int(*pMain)(void*, ImpactQueue_Element*);
	unsigned int(*pSuffix)(void*, unsigned int);
	unsigned int Disable;
};
struct Object_Class_Association_Infomeation
{
	Object_Class* pClass_List;
	Object_DataPool_Infomeation* pDataPool_Info;
	unsigned int* pClass_Priority_List;
	unsigned int Class_Max;
};
struct Object_InstanceTable_Infomeation
{
	Object_Instance* pInstanceTable;
	unsigned int Instance_Max;
	unsigned int hInstance_History;
	Object_Instance** pHierarchyTable;
	Object_Instance* pFreeTable;
};
struct Object_Group_Infomeation
{
	Object_Class_Association_Infomeation Association_Info;
	Object_InstanceTable_Infomeation InstanceTable_Info;
	ImpactQueue_Object Queue_Info;
	unsigned int Enable;
	unsigned int Step;
};
struct Object_Instance
{
	ImpactQueue_Element Element;
	unsigned int Enable;
	unsigned int hInstance;
	void* pBlock;
	float Timer;
	Object_Instance* pPrev;
	Object_Instance* pNext;
};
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
