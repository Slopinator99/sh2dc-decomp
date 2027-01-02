/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

#include "asm_mark.h"
#include "sub_character.h"
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_10F6B90;
extern volatile u32 D_11377B4;
extern volatile u32 D_11377F0;
extern volatile f32 D_1144FB0;
extern s32 * volatile D_3FF780;
extern s32 D_01F27B80;
extern volatile s32 D_01F27B88;
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern s32 D_01F27750, D_01F27754;
extern s8 D_01F27780[], D_01F27790[], D_3D0730[];
extern s8 D_01F277A0[], D_01F277E0[];
extern f32 D_01F277F0, D_01F277F8, D_01F27800;
SubCharacter *shCharacterGetSubCharacter();
void playerSetEventFlag2000();
void shCharacterPlayerModelToPlayable();
void sh2gfw_Set_FilterBlur();
void sh2gfw_Reset_FilterCommand();
void vcReturnPreAutoCamWork();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void CharaAdminPlayableDisplay();
void CharaAdminReCreate();
s32 charaDataRegister();
void CharaDataDeleteOne();

s32 func_01F25500(void) {

    SubCharacter *a;
    SubCharacter *b;
    s32 done;
    f32 t;
    s32 i;
    s32 n;
    f32 x;

    switch (D_1137720) {
    case 0:
        D_10F6B90 = 0;
        D_11377F0 |= 0x80000;
        D_01F27754 = D_01F27B88;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(D_3FF780, 1);
        D_1144FB0 = 0.0f;
        ST(0x16);
    case 0x16:
        done = DramaDemoMain(&D_01F27750);
        a = shCharacterGetSubCharacter(0x109, 0);
        b = shCharacterGetSubCharacter(0x206, 0);
        if (!(D_1144FB0 < V2001S(1797.0f, 1797.0f, 1795.0f))) {
            sh2gfw_Set_FilterBlur(0x40);
            t = (D_1144FB0 - 1796.0f) - 1.0f;
            for (i = 0; D_01F277A0[i] >= 0; i++) {
                n = D_01F277A0[i];
                ITOF_N(n, x);
                if (t < x) continue;
                n = D_01F277A0[i] + 1;
                ITOF(n, x);
                if (t < x) break;
            }
            if (D_01F277A0[i] >= 0) {
                b->pos.y += 50000.0f;
            } else {
                b->pos.y += -10.0f;
                b->pos.z += -2.5f;
                a->pos.y += 50000.0f;
            }
            for (i = 0; D_01F277E0[i] >= 0; i++) {
                n = D_01F277E0[i] + 0xA1;
                ITOF(n, x);
                if (t < x) continue;
                n = D_01F277E0[i] + 0xA2;
                ITOF(n, x);
                if (t < x) break;
            }
            if (D_01F277E0[i] >= 0) {
                b->pos.x += D_01F277F0;
                b->pos.y += D_01F277F8;
                b->pos.z += D_01F27800;
                b->rot.x = 3.1415927f;
            } else {
                b->rot.x = 0.0f;
            }
        }
        if (done) {
            ST(0xD);
        }
        break;
    case 0xD:
        sh2gfw_Reset_FilterCommand();
        shCharacter_Manage_Delete(0, 0x103, 0);
        CharaDataDeleteOne(0x109);
        playerSetEventFlag2000(D_3FF780, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_01F27B80 = charaDataRegister(0x206, D_3D0730, D_01F27B80, 0);
        CharaAdminReCreate(0x206, 0x11, 0, D_01F27780, D_01F27790, 0);
        return 1;
    }
    return 0;
}
