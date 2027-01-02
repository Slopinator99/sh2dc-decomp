/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern u16 msg_buffer;
extern s32 D_01F2B398;
extern volatile s32 D_01F2B388;
extern volatile f32 D_1144FB0;
extern QuadWord D_01F2B090;
extern s32 D_3D2C00, D_3D2C08, D_3D2C20, D_3D2C28, D_127AA80;
extern s32 D_01F2B000, D_01F2B060, D_01F2AFD0, D_01F2B030;
extern s32 D_01F2AE00, D_01F2AE10, D_01F2AE20, D_01F2AE30;
void playerSetEventFlag4000();
void playerSetEventFlag2000();
void playerRequestEventAnime();
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
s32 evMessageStep();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
s32 fsSync();
void charaDataRegister();
void CharaAdminPlayableDisplay();
void shCharacter_Manage_Delete();
s32 DramaDemoMain();
int SeCallPos(int sd_no, float volume, void *pos, int status);
void demoMainLoop();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
void CharaAdminReCreate();
void func_221CE0();

s32 func_01F26DE0(void) {
    s32 f;
    s32 r;
    s32 st;
    QuadWord q;
    QuadWord *p;
    QuadWord *s;

    { s32 v = msg_buffer; if (v > 0x88C0 && v <= 0x8A3F) { f = 1; } else { f = 0; } }
    st = D_1137720;
    switch (st) {
    case 0:
        D_11377B8 |= 0x2000;
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        if (f != 0) {
            { s32 *b = &D_127AA80; FcRead(&D_3D2C08, b); }
            CharaDataLoadDemo(&D_01F2B000, 1);
            D_01F2B398 = charaDataRead(&D_3D2C00, 0x100);
        } else {
            { s32 *b = &D_127AA80; FcRead(&D_3D2C28, b); }
            CharaDataLoadDemo(&D_01F2B060, 1);
            D_01F2B398 = charaDataRead(&D_3D2C20, 0x100);
        }
        ST(0x1E);
    case 0x1E:
        if (evMessageStep(6) == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F:
        if (EvSubQuestion(0xD) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
            break;
        }
        CharaDataLoadCancel(f != 0 ? &D_01F2B000 : &D_01F2B060);
        ST(0xD);
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        if (f != 0) {
            CharaDataLoadDemo(&D_01F2B000, 0);
            charaDataRegister(0x422, &D_3D2C00, D_01F2B398, 0);
        } else {
            CharaDataLoadDemo(&D_01F2B060, 0);
            charaDataRegister(0x422, &D_3D2C20, D_01F2B398, 0);
        }
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F2B388 = 0;
        shCharacter_Manage_Delete(0, 0x422, 0);
        ST(0x16);
    case 0x16:
        if (f != 0) {
            r = DramaDemoMain(&D_01F2AFD0);
            if (D_01F2B388 == 0 && !(D_1144FB0 <= 30.0f)) {
                s = &D_01F2B090;
                *(p = &q) = *s;
                SeCallPos(0x3E84, 1.0f, p, 0);
                D_01F2B388 = 1;
            }
            if (r == 0) {
                break;
            }
            D_11377B8 |= 0x40000;
            ST(6);
        } else {
            if (DramaDemoMain(&D_01F2B030) == 0) {
                break;
            }
            ST(0x20);
        }
        break;
    case 0x20:
        demoMainLoop(&D_01F2B030);
        if (evMessageStep(0xE) == 0) {
            break;
        }
        ST(6);
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        if (f == 0) {
            CharaAdminReCreate(0x422, 0, 0, &D_01F2AE00, &D_01F2AE10, 0);
        } else {
            CharaAdminReCreate(0x422, 0, 0, &D_01F2AE20, &D_01F2AE30, 0);
        }
        ST(0x12);
        asm { nop }
    case 0xD:
        func_221CE0(0);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
