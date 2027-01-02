/* CFLAGS: -O1,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

void sh2gfw_allinit_TexMANlist();

void sh2gfw_allinit_TexMANlist(sh2gfw_ALLTEXSYNC_MAN *pATSM) {
    s32 var_v1;
    sh2gfw_TexMAN *temp_v1;
    sh2gfw_TexMAN *temp_v1_2;

    var_v1 = 0;
    while (var_v1 < 0x60) {
        pATSM->TexMan[var_v1].pPrev = &pATSM->TexMan[var_v1 - 1];
        pATSM->TexMan[var_v1].pNext = &pATSM->TexMan[var_v1 + 1];
        pATSM->TexMan[var_v1].check = var_v1;
        pATSM->TexMan[var_v1].mode = 0xFFFF;
        var_v1 += 1;
    }
    temp_v1 = &pATSM->Empty_Head;
    pATSM->TexMan[0].pPrev = temp_v1;
    pATSM->TexMan[0x5F].pNext = temp_v1;
    pATSM->Empty_Head.pNext = pATSM->TexMan;
    pATSM->Empty_Head.pPrev = &pATSM->TexMan[0x5F];
    temp_v1_2 = &pATSM->Used_Head;
    pATSM->Used_Head.pPrev = temp_v1_2;
    pATSM->Used_Head.pNext = temp_v1_2;
    pATSM->alltexnum = 0;
    pATSM->trans_NOW_num = 0;
    pATSM->alltex_EFF = 0;
    pATSM->alltex_BG = 0;
    pATSM->alltexnum = 0;
    pATSM->wp_CHR = 0;
    pATSM->oA_CHR = 0;
    pATSM->oS_CHR = 0;
    pATSM->alltex_CHR = 0;
    pATSM->x_CHR = 0;
    pATSM->ura_CHR = 0;
    pATSM->en_CHR = 0;
    pATSM->human_CHR = 0;
    pATSM->bg_CHR = 0;
    pATSM->l_BG = 0;
    pATSM->st_BG = 0;
    pATSM->g_BG = 0;
}
