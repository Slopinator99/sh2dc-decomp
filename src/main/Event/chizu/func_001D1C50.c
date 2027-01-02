/* CFLAGS: -O2,p */
/* ChizuMain (src/Event/chizu.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

void sh2gfw_Black_Clear();
int SeCall(int sd_no, float volume, int stereo);
void fontClear();
void fontMessageNum();
int fontGetStatus();
int fsSync();
int ChizuSelect();
int ChizuPossessionCheck();
void ChizuFileLoad();
void ChizuDisplay();
void ChizuControl();
void ScreenEffectFadeStart(int type, float time);
int ScreenEffectFadeCheck();
void enWaitAllInsect();
extern int D_01101B88;
extern int D_01101B8C;
extern int D_01101B90;
extern int D_01101B94;
extern int D_01101B98;
extern int D_01101B9C;
extern u32 D_011377B0;
extern int D_011800E0;
extern unsigned int chz_mrk_dat_hotel_gbb[2];
extern char D_011D1E80[];
extern unsigned char D_0123626A;
extern unsigned char D_0123626C;
s32 mapGetPlayerPos();
extern s32 D_011800D8;
extern s32 D_011800E8;
extern s32 D_01180138;
extern s32 D_01180140;
extern s32 D_01180148;
extern s32 D_01180150;
extern s32 D_01180158;
extern s32 D_01180160;
extern f32 D_01180168;
extern f32 D_01180170;

#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void ChizuMain(void) {
    s32 temp_s0;
    s32 temp_s0_2;

for (;;) {
    switch (D_01101B8C) {
    case 0:
    default:
        D_011800D8 = 1;
        enWaitAllInsect();
        D_01101B8C = 2;
        continue;
    case 1:
        D_011800D8 = 0;
        D_01101B8C = 2;
        continue;
    case 2:
        D_01180150 = 0;
        if (D_0123626A == 0) {
            D_01180150 = 1;
        }
        *chz_mrk_dat_hotel_gbb = 0;
        D_011800E0 = 0;
        D_011800E8 = ChizuSelect();
        D_01180160 = 0;
        D_01180158 = 0;
        D_01180148 = 0;
        D_01180140 = 0;
        D_01180138 = 0;
        if (ChizuPossessionCheck(D_011800E8) != 0) {
            ChizuFileLoad(D_011800E8);
        } else {
            D_011800E8 = 0;
            if ((D_011377B0 >> 0x18) & 1) {
                if (D_0123626C == 1) {
                    ChizuFileLoad(3);
                } else {
                    ChizuFileLoad(1);
                }
            }
        }
        ScreenEffectFadeStart(1, 0.0f);
        D_01101B8C = 3;
        continue;
    case 3:
        if (ScreenEffectFadeCheck() != 0) {
            if (D_011800E8 == 0) {
                ScreenEffectFadeStart(5, 0.0f);
                fontMessageNum(D_011D1E80, 3);
#ifndef VERSION_2001
                D_01180150 = 0;
#endif
                D_01101B8C = 4;
            } else {
                D_01101B8C = 5;
            }
            continue;
        }
        break;
    case 4:
        sh2gfw_Black_Clear();
        if (fontGetStatus() == -2) {
            fontClear();
            ScreenEffectFadeStart(3, 0.0f);
            if (D_011800E8 == 0) {
                if (!((D_011377B0 >> 0x18) & 1)) {
                    D_01101B8C = 0xA;
                } else {
                    if (D_0123626C == 1) {
                        D_011800E8 = 3;
                    } else {
                        D_011800E8 = 1;
                    }
                    D_01101B8C = 5;
                }
            } else {
                D_01101B8C = 5;
            }
            continue;
        }
        break;
    case 5:
        if ((fsSync(1, -1) >= 0) && (ScreenEffectFadeCheck() != 0)) {
            D_011800E0 = D_011800E8;
            D_011800E8 = 0;
            SeCall(0x2B17, 1.0f, 0);
            ScreenEffectFadeStart(4, 0.0f);
            temp_s0 = D_011800E0;
            if (temp_s0 == ChizuSelect()) {
                mapGetPlayerPos(&D_01180170, &D_01180168);
                D_01180170 *= 2.0f;
                D_01180168 *= 2.0f;
            } else {
                D_01180170 = 0.0f;
                D_01180168 = 0.0f;
            }
            D_01180160 = 1;
            if (!(D_01180170 <= 256.0f)) {
                D_01180170 = 256.0f;
            }
            if (D_01180170 < -256.0f) {
                D_01180170 = -256.0f;
            }
            if (!(D_01180168 <= 256.0f)) {
                D_01180168 = 256.0f;
            }
            if (D_01180168 < -256.0f) {
                D_01180168 = -256.0f;
            }
            if (D_01180150 != 0) {
                temp_s0_2 = D_011800E0;
                if ((temp_s0_2 == 1) && (temp_s0_2 != ChizuSelect())) {
                    D_01180150 = 0;
                    D_01101B8C = 6;
                } else {
                    *chz_mrk_dat_hotel_gbb = 0x3F800000;
                    D_01101B8C = 7;
                    D_01180150 = 0;
                }
            } else {
                D_01101B8C = 6;
            }
            continue;
        }
        break;
    case 6:
        if (D_01180160 == 1) {
            D_01180158 += 1;
            if (D_01180158 == 3) {
                D_01180160 = 3;
            }
        } else {
            D_01180158 -= 1;
            if (D_01180158 == 0) {
                D_01180158 = 0;
                D_01180160 = 0;
                D_01101B8C = 7;
            }
        }
        ChizuDisplay();
        break;
    case 7:
        ChizuDisplay();
        if (ScreenEffectFadeCheck() != 0) {
            D_01101B8C = 8;
            break;
        }
        break;
    case 8:
        ChizuDisplay();
        ChizuControl();
        if (D_011800E8 != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            D_01101B8C = 9;
        }
        return;
    case 9:
        if (D_011800E8 == -1) {
            D_01101B8C = 0xA;
        } else {
            ChizuFileLoad(D_011800E8);
            D_01101B8C = 5;
        }
        return;
    case 10:
        if (ScreenEffectFadeCheck() != 0) {
            if (D_011800D8 != 0) {
                D_01101B88 = 4;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            } else {
                D_01101B88 = 6;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
            ScreenEffectFadeStart(4, 0.0f);
        }
        break;
    }
    return;
    }
}
