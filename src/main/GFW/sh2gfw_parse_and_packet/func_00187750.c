/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 w[4]; u64 d[2]; u16 h[8]; u8 b[16]; } Qw __attribute__((aligned(16)));
typedef struct { u32 w[4]; } Vh;
typedef struct { u32 w[4]; } Gf;
typedef struct { u8 p0[0x20]; sh2gfw_GIFTAG_HEAD *geom[64]; s16 ofs[66][8]; u8 num, p541[3]; u8 vn[0x44C]; s32 x990; s32 p994[3]; Qw *x9A0; s32 p9A4[3]; s32 x9B0; } Bm;
typedef struct { u8 p[0xC0]; Qw m[1][3]; } Mx; typedef struct { u8 p[0x50]; Mx *x50; u8 p54[12]; } Am __attribute__((aligned(16)));
extern s32 D_00E878E0, D_00E878E8;
void PacketGIF_Pre(Mx *, sh2gfw_GIFTAG_HEAD *, Qw **); s32 sh2gfw_set_VuSend(s32, sh2gfw_GIFTAG_HEAD *, Vh *, s32 *, Qw **); s32 TransFormTileNo(u16); void sh2gfw_Geom_MakePacket(Vh *, Gf *, s32, s32, s32, Qw **); void PacketGIF_Post(sh2gfw_GIFTAG_HEAD *, Qw **);
s32 sh2gfw_packet_Poly_GlobalTexUsing(Bm *man, Am *am, Qw *b_p, Qw *g_p, s32 *pb, s32 *pl) {
    Qw *b_pack;
    Qw *g_pack;
    s32 tslmax;
    u32 gnum;
    u32 vunum;
    u32 i;
    Qw *d_pt;
    u32 j;
    s32 ex;
    s32 ivv;
    sh2gfw_GIFTAG_HEAD *geom;
    Vh *vu;
    Gf *gif;

    b_pack = b_p;
    g_pack = g_p;
    gnum = man->num;
    man->x9A0 = b_p;
    for (i = 0; i < gnum; i++) {
        ivv = -1;
        geom = man->geom[i];
        d_pt = (Qw *)geom;
        if (geom->trans_flg == 0) {
            b_pack->w[0] = 0x30000002;
            b_pack->w[1] = (u32)am->x50->m[geom->id];
            b_pack->w[2] = 0x11000000;
            b_pack->w[3] = 0x50000002;
            b_pack++;
            b_pack->w[0] = 0x10000002;
            b_pack->w[1] = 0;
            b_pack->w[2] = 0x11000000;
            b_pack->w[3] = 0x50000002;
            b_pack++;
            b_pack->w[3] = 0;
            b_pack->w[2] = 0xE;
            b_pack->w[1] = 0x10000000;
            b_pack->w[0] = 0x8001;
            b_pack++;
            b_pack->d[1] = 0x3F;
            b_pack->d[0] = 0;
            b_pack++;
            PacketGIF_Pre(am->x50, geom, &b_pack);
            d_pt++;
            vunum = man->vn[i];
            for (j = 0; j < vunum; j++) {
                vu = (Vh *)d_pt;
                man->ofs[i][++ivv] = b_pack - b_p;
                ex = sh2gfw_set_VuSend(man->x990, geom, vu, &tslmax, &b_pack);
                d_pt += 2;
                do {
                    gif = (Gf *)d_pt;
                    if (d_pt->h[1] & 0x8000) {
                        b_pack->w[0] = (TransFormTileNo(d_pt->h[1]) << 16) | 0x20000000;
                        b_pack->w[1] = (u32)g_pack;
                        b_pack->w[2] = 0;
                        b_pack->w[3] = 0x1000101;
                        b_pack->w[2] = d_pt->h[1];
                    } else {
                        b_pack->w[0] = (TransFormTileNo(d_pt->h[1]) << 16) | 0x20000000;
                        b_pack->w[1] = (u32)g_pack;
                        b_pack->w[2] = 0;
                        b_pack->w[3] = 0x1000101;
                    }
                    b_pack++;
                    sh2gfw_Geom_MakePacket(vu, gif, ex, ex * 2 + 4, tslmax, &g_pack);
                    g_pack[-1].w[0] = 0x20000000;
                    g_pack[-1].w[1] = (u32)b_pack;
                    g_pack[-1].d[1] = 0;
                    d_pt += gif->w[1] >> 4;
                } while (gif->w[2]);
            }
            PacketGIF_Post(geom, &b_pack);
        }
    }
    b_pack->w[0] = 0x20000000;
    b_pack->w[1] = 0;
    b_pack->d[1] = 0;
    b_pack++;
    man->x9B0 = b_pack - man->x9A0;
    *pb = b_pack - b_p;
    *pl = g_pack - g_p;
    D_00E878E0 += *pb;
    D_00E878E8 += *pl;
    return (s32)b_pack;
}
