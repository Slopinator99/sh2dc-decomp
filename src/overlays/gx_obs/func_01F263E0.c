/* CFLAGS: -O1,p */
#include "types.h"

s32 DramaDemoNumber(void);
void drawFlag49B0Clear();
void fogSetColor();
void kari_sh2setGS_fogcolor();
void kari_sh2setGS_clearcolor();
s32 fptodp(f32);
void sh2gfw_Set_FogMin();
void sh2gfw_Set_FogMax(f32);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_PallarelLight();
extern u8 D_01F26940;
extern u8 D_01F26941;
extern u8 D_01F26942;
extern u8 D_01F26943;
extern u8 D_01F26948;
extern u8 D_01F26949;
extern u8 D_01F2694A;
extern u8 D_01F2694B;
extern f32 D_01F26950;
extern f32 D_01F26958;
extern f32 D_01F26930;
extern f32 D_01F26938;
extern s32 D_01F26910;
extern s32 D_01F26920;

void func_01F263E0(void) {
    f32 f;

    if (DramaDemoNumber() == 0x5D) {
        if (D_01F26943 == 0xFF) {
            drawFlag49B0Clear();
        }
        fogSetColor(D_01F26948, D_01F26949, D_01F2694A, D_01F2694B);
        kari_sh2setGS_fogcolor(D_01F26940, D_01F26941, D_01F26942);
        kari_sh2setGS_clearcolor(D_01F26940, D_01F26941, D_01F26942, D_01F26943);
        sh2gfw_Set_FogMin(fptodp(D_01F26950));
        sh2gfw_Set_FogMax(D_01F26958);
        f = D_01F26930;
        *(volatile f32 *)0x002D6B38 = f;
        *(volatile f32 *)0x002D6B2C = D_01F26938;
        sh2gfw_Set_Fogfar(f);
        sh2gfw_Set_PallarelLight(&D_01F26910, &D_01F26920, 1);
    }
}
