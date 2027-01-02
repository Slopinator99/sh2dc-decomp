/* CFLAGS: -O2,p */
/* resultScreenMain: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
extern volatile s32 D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 db_watch_point, D_01101B84, D_01101B88, D_01101BA8;
extern u32 D_011377B0[]; extern s32 D_0116A56C; extern u8 MemShare_gp_data_buf, D_0123626C; extern u16 D_012361EA; extern f32 D_01236250, D_012361F4; typedef struct { s8 p[V2001(0x2B514, 0x1FB74)]; f32 t; } Wk; extern Wk *D_011F3300;
void clear_screen(void); void fontClear(void); void GameSavePreviousTotalRank(void); void rankSetLevel(void); void ScreenEffectInit(void); void sh2gfw_Reset_FilterCommand(void); void DataLoadMessage(s32); s32 fsSync(s32, s32); void shSdBgmRequest(s32); void shSdRoomBankCall(s32); void ScreenEffectFadeStart(s32, f32); void resultScreenDraw(void); s32 ScreenEffectFadeCheck(void); void shSdCall(s32, s32, s32, s32); void fontSetColorTable(s32); void result_font_print(s32, s32, s32, s32); f32 shGetDT(void); s32 shPadGetPress(s32, u32); void SeCall(s32, s32, f32); void SetSavePointName(s32); s32 spkDmaKick(void); void d1cSend(s32);
void resultScreenMain(void) {
    Wk *w;
    f32 dt;
    f32 t;

    clear_screen();
    fontClear();
    switch (D_01101B8C) {
    case 0:
        D_01101BA8 = 0;
        D_0116A56C = 0;
        if (MemShare_gp_data_buf == 0xFF) {
            D_012361EA--;
        }
        V2001(if (D_0123626C != 1), ) {
            GameSavePreviousTotalRank();
            rankSetLevel();
        }
        if (((D_011377B0[19] >> 10) & 1) || ((D_011377B0[19] >> 11) & 1) || ((D_011377B0[19] >> 12) & 1) || ((D_011377B0[19] >> 13) & 1) V2001(|| ((D_011377B0[22] >> 23) & 1) || ((D_011377B0[22] >> 24) & 1), ) || ((D_011377B0[19] >> 14) & 1)) {
            if (MemShare_gp_data_buf != 0xFF) {
                D_01236250 += D_012361F4;
            }
        }
        ScreenEffectInit();
        sh2gfw_Reset_FilterCommand();
        DataLoadMessage(5);
        D_01101B8C = D_01101B8C + 1;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
        break;
    case 1:
        if (fsSync(1, -1) >= 0) {
            shSdBgmRequest(0x2B);
#ifndef VERSION_2001
            if (MemShare_gp_data_buf != 0xFF) {
                shSdRoomBankCall(0x138F);
            }
#endif
            ScreenEffectFadeStart(3, 0.0f);
            ScreenEffectFadeStart(4, 1.5f);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 2:
        resultScreenDraw();
        break;
    case 3:
        if (ScreenEffectFadeCheck()) {
            if (((D_011377B0[19] >> 10) & 1) || ((D_011377B0[19] >> 11) & 1) || ((D_011377B0[19] >> 12) & 1) || ((D_011377B0[19] >> 13) & 1) V2001(|| ((D_011377B0[22] >> 23) & 1) || ((D_011377B0[22] >> 24) & 1), ) || ((D_011377B0[19] >> 14) & 1)) {
                ScreenEffectInit();
                sh2gfw_Reset_FilterCommand();
                if (MemShare_gp_data_buf == 0xFF) {
                    db_watch_point = 2;
                    D_01101B84 = 0;
                    D_01101B88 = 0;
                    D_01101B8C = 0;
                    D_01101B90 = 0;
                    D_01101B94 = 0;
                    D_01101B98 = 0;
                    D_01101B9C = 0;
                } else {
                    MemShare_gp_data_buf = 0xFF;
                    shSdCall(0x138F, 0, 0, 0);
                    D_011F3300->t = 3.0f;
                    D_01101B8C = D_01101B8C + 1;
                    D_01101B90 = 0;
                    D_01101B94 = 0;
                    D_01101B98 = 0;
                    D_01101B9C = 0;
                }
            } else {
                D_01101BA8 = 1;
                D_01101B88 = 1;
                D_01101B8C = 0;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
                D_01101B8C = 8;
                D_01101B90 = 0;
                D_01101B94 = 0;
                D_01101B98 = 0;
                D_01101B9C = 0;
            }
        }
        break;
    case 4:
        fontSetColorTable(4);
        result_font_print(0x1A, 0x100, 0xF0, 1);
        
        if ((D_011F3300->t -= shGetDT()) <= 0.0f || shPadGetPress(0, 0xFF0EF00)) {
            SeCall(0x2743, 0, 1.0f);
            ScreenEffectFadeStart(0xB, 1.0f);
            D_01101B8C = D_01101B8C + 1;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    case 5:
        if (ScreenEffectFadeCheck()) {
#ifndef VERSION_2001
            if (D_0123626C == 1) {
                SetSavePointName(0xFF);
            } else
#endif
            {
                SetSavePointName(0x50);
            }
            D_01101B88 = 9;
            D_01101B8C = 0;
            D_01101B90 = 0;
            D_01101B94 = 0;
            D_01101B98 = 0;
            D_01101B9C = 0;
        }
        break;
    }
    d1cSend(spkDmaKick());
}
