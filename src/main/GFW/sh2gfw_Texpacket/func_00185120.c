/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
/* sh2gfw_del_TexMAN (src/GFW/sh2gfw_Texpacket.c, beta debug symbols, gap) */

extern volatile s32 D_00E55E70;

sh2gfw_TexMAN *sh2gfw_del_TexMAN(sh2gfw_ALLTEXSYNC_MAN *pATSM, sh2gfw_TexMAN *pDel) {
    s32 temp_v1;
    u16 temp_a2;
    sh2gfw_TexMAN *h;

    D_00E55E70++;
    D_00E55E70;
    h = (sh2gfw_TexMAN *)&pATSM->Empty_Head;
    pDel->pPrev->pNext = pDel->pNext;
    pDel->pNext->pPrev = pDel->pPrev;
    pDel->pPrev = h;
    pDel->pNext = h->pNext;
    h->pNext->pPrev = pDel;
    h->pNext = pDel;
    if (pDel->mode != 0xFFFF) {
        pATSM->alltexnum -= 1;
    }
    temp_a2 = pDel->mode;
    temp_v1 = temp_a2 & 0xF000;
    switch (temp_v1) {
    case 0x5000:
    case 0x6000:
    case 0x7000:
        if (temp_a2 >= 0x7000) {
            pATSM->g_BG -= 1;
        } else if ((temp_a2 < 0x1B58) && (temp_a2 >= 0x1770)) {
            pATSM->st_BG -= 1;
        } else {
            pATSM->l_BG -= 1;
        }
        pATSM->alltex_BG -= 1;
        break;
    case 0xD000:
        pATSM->fonttex -= 1;
        break;
    case 0xE000:
        pATSM->alltex_EFF -= 1;
        break;
    case 0xF000:
        break;
    default:
        if ((temp_a2 >= 0x100) && (temp_a2 < V2001S(0x12F, 0x12F, 0x12E))) {
            pATSM->human_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x200) && (temp_a2 < 0x212)) {
            pATSM->en_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x300) && (temp_a2 < 0x314)) {
            pATSM->ura_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x700) && (temp_a2 < 0x748)) {
            pATSM->x_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x800) && (temp_a2 < V2001S(0x82D, 0x82D, 0x82B))) {
            pATSM->wp_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x500) && (temp_a2 < V2001S(0x573, 0x571, 0x562))) {
            pATSM->oS_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else if ((temp_a2 >= 0x400) && (temp_a2 < V2001(0x462, 0x446))) {
            pATSM->oA_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        } else {
            pATSM->bg_CHR -= 1;
            pATSM->alltex_CHR -= 1;
        }
        break;
    }
    pDel->mode = 0xFFFF;
    D_00E55E70--;
    return pDel;
}
