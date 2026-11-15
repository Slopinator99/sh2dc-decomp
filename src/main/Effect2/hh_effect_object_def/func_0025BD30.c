/* MemoryPool_AllClear (src/Effect2/hh_effect_object_def.c, beta debug symbols, exact) */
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
unsigned int func_0025BD30();
M2C_UNK func_00298670();

u32 func_0025BD30(Object_DataPool_Infomeation *pPool_Info_Table, MemoryPool_AssociationInfomeation *pAssoci_Info_Table, u32 Class_Kind_Max) {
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
