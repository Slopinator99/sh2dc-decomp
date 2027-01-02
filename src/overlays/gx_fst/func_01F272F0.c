/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef float V4[4];
typedef struct { __int128 v; } Q16;
extern Q16 D_1F28180;
extern V4 D_01F28040, D_01F28080, D_01F28090, D_2D6C30;
extern f32 D_01F28050, D_01F28058, D_01F28060, D_2D6B38;
extern u8 D_01F28068[3];
extern u8 D_01F28070[4];
extern u8 D_2D6E00[4];
extern u8 D_2D6E30[4];
void vwGetViewPosition(f32 *);
s32 DramaDemoNumber(void);
s32 EventProgressCheck(void);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
void sceVu0CopyVector(f32 *, f32 *);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
void kari_sh2setGS_fogcolor(u8, u8, u8);
void kari_sh2setGS_clearcolor(u8, u8, u8, u8);
void fogSetColor(u8, u8, u8, u8);
void func_01F27110(f32, f32);

void func_01F272F0(void) {
    Q16 pos;
    VuVec player;
    u8 r;
    u8 g;
    u8 b;

    pos = D_1F28180;
    vwGetViewPosition(player);
    if (DramaDemoNumber() == 3 || DramaDemoNumber() == 4) {
        return;
    } else if (DramaDemoNumber() == 0x5A) {
        sh2gfw_Set_Fogfar(D_01F28050);
        sh2gfw_Set_FogNear(D_01F28058);
        D_2D6B38 = D_01F28060;
        sceVu0CopyVector(D_2D6C30, D_01F28080);
        r = D_01F28068[0];
        D_2D6E00[0] = r;
        g = D_01F28068[1];
        D_2D6E00[1] = g;
        b = D_01F28068[2];
        D_2D6E00[2] = b;
        D_2D6E30[0] = r;
        D_2D6E30[1] = g;
        D_2D6E30[2] = b;
        sh2gfw_Set_PallarelLight(D_01F28040, D_01F28090, 1);
        kari_sh2setGS_fogcolor(D_2D6E00[0], D_2D6E00[1], D_2D6E00[2]);
        kari_sh2setGS_clearcolor(D_2D6E30[0], D_2D6E30[1], D_2D6E30[2], D_2D6E30[3]);
        fogSetColor(D_01F28070[0], D_01F28070[1], D_01F28070[2], D_01F28070[3]);
    } else if (EventProgressCheck() == 2) {
        func_01F27110(vuDistXZ(player, &pos), 2000.0f);
    } else {
        func_01F27110(10000.0f, 2000.0f);
    }
}
