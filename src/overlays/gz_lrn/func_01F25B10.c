/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { f32 x, y; } V2;
extern volatile u16 D_1137C48;
extern u32 D_11377B0[];
extern f32 D_01F291D0, D_01F291D4;
extern V2 D_01F29210[];
extern u8 D_127AA80[];
extern s32 D_3D1600, D_01F291E0, D_01F291B0;
void playerSetEventFlag4000();
void playerRequestEventAnime();
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
s32 fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
SubCharacter *shCharacterGetSubCharacter(s32, s16);
s32 DramaDemoMain();
void CharaDataDeleteOne();
void shCharacter_Manage_Delete();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F25B10(void) {
    s32 st;
    s32 n;
    s32 i;
    SubCharacter *o;

    st = D_1137720;
    switch (st) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        { u8 *b = D_127AA80; FcRead(&D_3D1600, b); }
        CharaDataLoadDemo(&D_01F291E0, 1);
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(0xD) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
            break;
        }
        CharaDataLoadCancel(&D_01F291E0);
        ST(0xD);
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F291E0, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        for (i = 0; i < 6; i++) {
            if (BIT(D_11377B0, i + 0x15D)) {
                break;
            }
        }
        o = shCharacterGetSubCharacter(0x41C, i);
        o->status &= ~0x10;
        D_01F291D0 = D_01F29210[i].x;
        D_01F291D4 = D_01F29210[i].y;
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F291B0) == 0) {
            break;
        }
        ST(6);
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        shCharacter_Manage_Delete(0, 0x41C, 6);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        n = D_1137C48;
        for (i = 0; i < 6; i++) {
            o = shCharacterGetSubCharacter(0x41C, i);
            o->pos.y = 0.0f;
            D_11377B0[(i + 0x157) >> 5] &= ~(1 << ((i + 0x157) & 0x1F));
            if (BIT(D_11377B0, i + 0x15D)) {
                D_11377B0[(i + 0x163) >> 5] |= 1 << ((i + 0x163) & 0x1F);
                o->status |= 0x10;
                o->pos.y += 155.5f;
                if (n % 6 == 5) {
                    D_11377B0[(i + 0x157) >> 5] |= 1 << ((i + 0x157) & 0x1F);
                }
            }
            n /= 6;
        }
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        for (i = 0; i < 6; i++) {
            D_11377B0[(i + 0x15D) >> 5] &= ~(1 << ((i + 0x15D) & 0x1F));
        }
        return 1;
    }
    return 0;
}
