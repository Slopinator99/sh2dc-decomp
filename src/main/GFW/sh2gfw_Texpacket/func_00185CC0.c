/* SetTexture2table (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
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
typedef struct TexTable_Element TexTable_Element;
typedef struct TexTable_List TexTable_List;
struct TexTable_Element
{
	void* pTexMan;
	short mark;
	unsigned short kind;
};
struct TexTable_List
{
	int list_head;
	int list_tail;
	int last_mark;
	int pad;
	TexTable_Element list_element[16];
};
void func_00185CC0();

void func_00185CC0(TexTable_List *pTL, s8 *pTexMan, s32 mark) {
    s32 temp_v1;

    temp_v1 = pTL->list_tail;
    pTL->list_element[temp_v1].pTexMan = pTexMan;
    pTL->list_element[temp_v1].mark = mark;
    pTL->last_mark = mark;
    pTL->list_tail += 1;
}
