/* Effect_Object_Initialize (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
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
unsigned int func_0024BAF0();
unsigned int func_0024BB10();
unsigned int func_0024BB60();
unsigned int func_0024BBB0();
unsigned int func_0024BC00();
void func_0025BE70();
Object_Group_Infomeation* func_0025BFE0();
extern Object_Class D_0039C970;
extern u32 D_0039D890;
extern Object_DataPool_Infomeation D_011F6950;
extern Object_Instance *D_011F6CE0;
extern Object_Instance D_011F6E00;
extern ImpactQueue_Element D_01204F00;

void func_0025BE70(void) {
    Object_Group_Infomeation *temp_v0;

    temp_v0 = func_0025BFE0();
    func_0024BAF0(temp_v0);
    func_0024BB10(temp_v0, &D_01204F00, 0x1F4);
    func_0024BB60(temp_v0, &D_0039C970, &D_011F6950, &D_0039D890, V2001(0x39, 0x38));
    func_0024BBB0(temp_v0, &D_011F6E00, &D_011F6CE0, 0x258);
    func_0024BC00(temp_v0);
}
