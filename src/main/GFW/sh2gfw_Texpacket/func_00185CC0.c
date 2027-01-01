/* SetTexture2table (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, exact) */
#include "types.h"
#include "GFW/sh2gfw_Texpacket.h"

void SetTexture2table();

void SetTexture2table(TexTable_List *pTL, s8 *pTexMan, s32 mark) {
    s32 temp_v1;

    temp_v1 = pTL->list_tail;
    pTL->list_element[temp_v1].pTexMan = pTexMan;
    pTL->list_element[temp_v1].mark = mark;
    pTL->last_mark = mark;
    pTL->list_tail += 1;
}
