/* MemoryPool_AllClear (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
typedef struct MemoryPool_AssociationInfomeation MemoryPool_AssociationInfomeation;
typedef struct Object_DataBlock_Header Object_DataBlock_Header;
typedef struct Object_DataPool_Infomeation Object_DataPool_Infomeation;
struct Object_DataBlock_Header
{
	unsigned int Enable;
	Object_DataBlock_Header* pNext;
};
struct Object_DataPool_Infomeation
{
	unsigned int Block_Size;
	unsigned int Block_Index_Max;
	void* pBlock_Table;
	Object_DataBlock_Header* pFreeBlock_List;
};
struct MemoryPool_AssociationInfomeation
{
	unsigned int Existent;
	Object_DataPool_Infomeation DataPool_Info;
	unsigned int LinkList_Max;
	int* pLinkList;
};
unsigned int MemoryPool_AllClear();
s32 func_00298670();

u32 MemoryPool_AllClear(Object_DataPool_Infomeation *pPool_Info_Table, MemoryPool_AssociationInfomeation *pAssoci_Info_Table, u32 Class_Kind_Max) {
    Object_DataPool_Infomeation *temp_a1;
    u32 var_s0;
    u32 var_v0;
    s8 *temp_a0;

    var_v0 = 0;
    var_s0 = 0;
    while (var_s0 < Class_Kind_Max) {
        temp_a1 = &pPool_Info_Table[var_s0];
        temp_a0 = temp_a1->pBlock_Table;
        if (temp_a0 != NULL) {
            func_00298670(temp_a0, 0, temp_a1->Block_Size * temp_a1->Block_Index_Max);
            var_v0 = 1;
        }
        var_s0 += 1;
    }
    return var_v0;
}
