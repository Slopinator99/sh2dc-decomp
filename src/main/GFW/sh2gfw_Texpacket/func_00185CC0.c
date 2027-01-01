/* SetTexture2table (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
#include "types.h"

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
void SetTexture2table();

void SetTexture2table(TexTable_List *pTL, s8 *pTexMan, s32 mark) {
    s32 temp_v1;

    temp_v1 = pTL->list_tail;
    pTL->list_element[temp_v1].pTexMan = pTexMan;
    pTL->list_element[temp_v1].mark = mark;
    pTL->last_mark = mark;
    pTL->list_tail += 1;
}
