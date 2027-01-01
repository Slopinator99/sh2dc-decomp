/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 u0; s32 u4; u32 u8_; s8 pC[0x21]; u8 u2D; } H; typedef struct { s8 p[8]; u8 u8_; } H2;
extern s32 Area_Data_Man; extern s8 D_00E56400[];
void sh2gfw_Init_VuCounter(void); s32 sh2gfw_parse_HEAD(Q_WORDDATA *, sh2gfw_BLOCK_MAN *, void *, s8 *); void verbose(s32, char *, ...); s32 sh2gfw_parse_global(Q_WORDDATA *, sh2gfw_BLOCK_MAN *, void *); s32 sh2gfw_parse_SemiTransTex(Q_WORDDATA *, sh2gfw_BLOCK_MAN *); void sh2gfw_parse_local(Q_WORDDATA *, sh2gfw_BLOCK_MAN *); void sh2gfw_packet_Poly_GlobalTexUsing(sh2gfw_BLOCK_MAN *, void *, Q_WORDDATA *, Q_WORDDATA *, s32 *, s32 *); void sh2gfw_packet_Poly_LocalTexUsing(sh2gfw_BLOCK_MAN *, void *, Q_WORDDATA *, Q_WORDDATA *); s32 sh2gfw_packet_Poly_SemiTrans(sh2gfw_BLOCK_MAN *, Q_WORDDATA *); void sh2gfw_Check_ChrClip_FLG(s32);
s32 sh2gfw_process_blockLOCAL_main(Q_WORDDATA *d, sh2gfw_BLOCK_MAN *b, void *am, Q_WORDDATA *bp, Q_WORDDATA *gp, Q_WORDDATA *tp, s32 st, s32 map) {
    s32 ib;
    s32 ig;
    s32 pg;
    s32 pb;
    s32 il;
    ib = 0;
    ig = 0;
    sh2gfw_Init_VuCounter();
    pg = sh2gfw_parse_HEAD(d, b, am, D_00E56400);
    if (pg) {
        verbose(1, "global_tex_use!\n");
        pg >>= 4;
        pb = sh2gfw_parse_global(&d[pg], b, am);
    } else if (((H *)b->pB_H)->u2D) {
        verbose(1, "Only TransTex_use!\n");
        if (Area_Data_Man) {
            pb = sh2gfw_parse_SemiTransTex(&d[pg], b);
        } else {
            pb = ((H *)b->pB_H)->u8_ >> 4;
        }
    } else {
        verbose(1, "Only_LocalTex_use!\n");
        pb = ((H *)b->pB_H)->u8_ >> 4;
    }
    sh2gfw_parse_local(&d[pb + pg], b);
    if (pg && ((H2 *)b->pBG_H)->u8_) {
        sh2gfw_packet_Poly_GlobalTexUsing(b, am, bp, gp, &ib, &ig);
    }
    sh2gfw_packet_Poly_LocalTexUsing(b, am, &bp[ib], &gp[ig]);
    il = sh2gfw_packet_Poly_SemiTrans(b, tp);
    verbose(1, "0x%08X 0x%08X \n", pb * 16, il * 16);
    b->blockid = st;
    ((H *)b->pB_H)->u0 = map;
    sh2gfw_Check_ChrClip_FLG(map);
    return 1;
}
