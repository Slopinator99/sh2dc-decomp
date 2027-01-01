/* kari_setdmatag_and_draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */

#include "sh2_types.h"
void sh2gfw_setEND_chain();
void kari_sh2gfw_VUMICRO_registchain();
void sh2gfw_VUMATIRICES_registchain();
void sh2gfw_VUGSREGS_registchain();
void sh2gfw_clear_TexMAN_TransParm();
void sh2gfw_init_Trans();
Q_WORDDATA* sh2gfw_Get_BLOCKmainPack();
int sh2gfw_viewclip_block();
int d1cSend();
extern char D_00E824C0[];
extern char D_00E56400[];

void kari_setdmatag_and_draw(void) {
    Q_WORDDATA *pack __attribute__((aligned(16)));
    Q_WORDDATA *top;

    pack = sh2gfw_Get_BLOCKmainPack();
    top = pack;
    kari_sh2gfw_VUMICRO_registchain(&pack);
    sh2gfw_VUMATIRICES_registchain(D_00E824C0, &pack, 0);
    sh2gfw_VUGSREGS_registchain(D_00E824C0, &pack);
    sh2gfw_setEND_chain(&pack);
    d1cSend(top);
    sh2gfw_clear_TexMAN_TransParm(D_00E56400);
    sh2gfw_init_Trans(D_00E56400);
    sh2gfw_viewclip_block(&pack);
}
