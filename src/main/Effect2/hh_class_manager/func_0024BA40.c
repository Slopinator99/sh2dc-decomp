/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)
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
unsigned int ImpactManager();
unsigned int InstanceManager();
unsigned int InstanceCreateSuppressEnvironment_Initialize();
void HH_DBG_Wrapper_T0_COUNT_Get();
void HH_DBG_Wrapper_T0_COUNT_Delta();

typedef struct { char pad[0x50]; u32 Enable; u32 Step; } OGI;

u32 Object_Group_Manager(OGI *pInfo) {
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
