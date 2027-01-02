/* CFLAGS: -O2,p */
/* mapEventStep: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

int SeCall(int sd_no, float volume, int stereo);
int fsSync();
void ChizuFileLoad();
void ScreenEffectFadeStart(int type, float time);
int ScreenEffectFadeCheck();
extern int D_011800E0;
extern unsigned int chz_mrk_dat_hotel_gbb[2];
extern int D_011800F8;
extern int D_01180120;
s32 mapEventDrawLine();
s32 mapEventFade();
extern s32 D_01180100;
extern s32 D_01180108;
extern s32 D_01180110;
extern s32 D_01180118;
extern s32 D_01180128;
extern s32 D_01180130;
extern s32 D_01180138;
extern s32 D_01180140;
extern s32 D_01180148;
extern s32 D_01180160;
extern s32 D_01180168;
extern s32 D_01180170;
typedef struct {
    s32 f0;
    s8 flag;
    s8 pad[3];
} ChizuMark;
extern s32 D_003691A0[];
extern ChizuMark *D_00369210[];

s32 mapEventStep(void) {
    s32 i;

    switch (D_011800F8) {
    case 0:

#ifndef VERSION_2001
        D_01180160 = 0;
#endif
        D_01180118 = 0;
        *chz_mrk_dat_hotel_gbb = 0;
        D_01180130 = 0;
        D_01180128 = 0;
        D_01180170 = 0;
        D_01180168 = 0;
        D_01180110 = 0;
        D_01180108 = 0;
        D_01180100 = 0;
        D_01180148 = 0;
        D_01180140 = 0;
        D_01180138 = 0;
        for (i = 0; i < D_003691A0[D_01180120]; i++) {
            D_00369210[D_01180120][i].flag = 0;
        }
        ChizuFileLoad(D_011800E0);
        ScreenEffectFadeStart(1, 0.0f);
        D_011800F8 = 1;
        break;
    case 1:
        if (ScreenEffectFadeCheck() == 0) {
            return 0;
        }
        D_011800F8 = 2;
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            return 0;
        }
        if (ScreenEffectFadeCheck() == 0) {
            return 0;
        }
        SeCall(0x2B17, 1.0f, 0);
        ScreenEffectFadeStart(4, 0.0f);
        D_011800F8 = 3;
        break;
    case 3:
        mapEventFade();
        if (ScreenEffectFadeCheck() == 0) {
            return 0;
        }
        D_011800F8 = 4;
        break;
    case 4:
        if (mapEventDrawLine() == 0) {
            ScreenEffectFadeStart(1, 0.0f);
            D_011800F8 = 5;
        }
        mapEventFade();
        break;
    case 5:
        mapEventFade();
        if (ScreenEffectFadeCheck() == 0) {
            return 0;
        }
        if (D_01180120 == 0) {
            D_011800E0 = 3;
            D_01180120 = 5;
            D_011800F8 = 1;
            D_01180118 = 0;
            *chz_mrk_dat_hotel_gbb = 0;
            D_01180130 = 0;
            D_01180128 = 0;
            D_01180170 = 0;
            D_01180168 = 0;
            D_01180110 = 0;
            D_01180108 = 0;
            D_01180100 = 0;
            D_01180148 = 0;
            D_01180140 = 0;
            D_01180138 = 0;
            for (i = 0; i < D_003691A0[D_01180120]; i++) {
                D_00369210[D_01180120][i].flag = 0;
            }
            ChizuFileLoad(D_011800E0);
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        D_011800F8 = 0;
        return 1;
    }
    return 0;
}
