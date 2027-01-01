/* Effect_Object_Initialize (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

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
unsigned int Object_Group_Infomeation_Set();
unsigned int Object_Group_QueueInfomeation_Set();
unsigned int Object_Group_ClassAssociationInfomeation_Set();
unsigned int Object_Group_InstanceTableInfomeation_Set();
unsigned int Object_Group_All_Initialize();
void Effect_Object_Initialize();
Object_Group_Infomeation* HH_Effect_Object_Infomeation_Get();
extern Object_Class D_0039C970;
extern u32 D_0039D890;
extern Object_DataPool_Infomeation D_011F6950;
extern Object_Instance *D_011F6CE0;
extern Object_Instance D_011F6E00;
extern ImpactQueue_Element D_01204F00;

void Effect_Object_Initialize(void) {
    Object_Group_Infomeation *temp_v0;

    temp_v0 = HH_Effect_Object_Infomeation_Get();
    Object_Group_Infomeation_Set(temp_v0);
    Object_Group_QueueInfomeation_Set(temp_v0, &D_01204F00, 0x1F4);
    Object_Group_ClassAssociationInfomeation_Set(temp_v0, &D_0039C970, &D_011F6950, &D_0039D890, V2001(0x39, 0x38));
    Object_Group_InstanceTableInfomeation_Set(temp_v0, &D_011F6E00, &D_011F6CE0, 0x258);
    Object_Group_All_Initialize(temp_v0);
}
