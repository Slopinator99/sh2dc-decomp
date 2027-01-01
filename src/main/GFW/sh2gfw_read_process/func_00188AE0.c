/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 u0; s32 u4; u32 u8_; s8 pC[0x21]; u8 u2D; } H; typedef struct { s8 p[8]; u8 u8_; } H2;
typedef struct { s32 p0; H *h; H2 *h2; s8 pC[0x97A]; s16 u986; } B; typedef struct { s32 w[4]; } Q;
extern s32 Area_Data_Man; extern s8 D_00E56400[];
void sh2gfw_Init_VuCounter(void); s32 sh2gfw_parse_HEAD(Q *, B *, void *, s8 *); void verbose(s32, char *, ...); s32 sh2gfw_parse_global(Q *, B *, void *); s32 sh2gfw_parse_SemiTransTex(Q *, B *); void sh2gfw_parse_local(Q *, B *); void sh2gfw_packet_Poly_GlobalTexUsing(B *, void *, Q *, Q *, s32 *, s32 *); void sh2gfw_packet_Poly_LocalTexUsing(B *, void *, Q *, Q *); s32 sh2gfw_packet_Poly_SemiTrans(B *, Q *); void sh2gfw_Check_ChrClip_FLG(s32);
s32 sh2gfw_process_blockLOCAL_main(Q *d, B *b, void *am, Q *bp, Q *gp, Q *tp, s32 st, s32 map) {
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
    } else if (b->h->u2D) {
        verbose(1, "Only TransTex_use!\n");
        if (Area_Data_Man) {
            pb = sh2gfw_parse_SemiTransTex(&d[pg], b);
        } else {
            pb = b->h->u8_ >> 4;
        }
    } else {
        verbose(1, "Only_LocalTex_use!\n");
        pb = b->h->u8_ >> 4;
    }
    sh2gfw_parse_local(&d[pb + pg], b);
    if (pg && b->h2->u8_) {
        sh2gfw_packet_Poly_GlobalTexUsing(b, am, bp, gp, &ib, &ig);
    }
    sh2gfw_packet_Poly_LocalTexUsing(b, am, &bp[ib], &gp[ig]);
    il = sh2gfw_packet_Poly_SemiTrans(b, tp);
    verbose(1, "0x%08X 0x%08X \n", pb * 16, il * 16);
    b->u986 = st;
    b->h->u0 = map;
    sh2gfw_Check_ChrClip_FLG(map);
    return 1;
}
