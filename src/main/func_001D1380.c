/* shPadApplyAssign: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

void shGameKeyGetAssign();
void shGameKeySetAssign();
u16 shPadPackKey();
extern s32 D_01180070;
extern s32 D_01180074;
extern s32 D_01180078;
extern s32 D_0118008C;
extern s32 D_01180090;
extern s32 D_01180094;
extern s32 D_01180098;
extern s32 D_0118009C;
extern s32 D_011800A0;
extern s32 D_011800A4;
extern s32 D_011800A8;
extern s32 D_011800AC;
extern s32 D_011800B0;
extern s32 D_011800B4;
extern s32 D_011800B8;

void shPadApplyAssign(void) {
    shGameKeyAssign sp10;
    u16 temp_v0;

    shGameKeyGetAssign(&sp10);
    sp10.DRINK = shPadPackKey(D_011800B8);
    sp10.LIGHT = shPadPackKey(D_011800A0);
    sp10.ITEM = shPadPackKey(D_011800A4);
    sp10.MAP = shPadPackKey(D_011800B4);
    sp10.DECIDE = shPadPackKey(D_01180070);
    sp10.CANCEL = shPadPackKey(D_01180074);
    sp10.SKIP = shPadPackKey(D_01180078);
    sp10.PAUSE = shPadPackKey(D_011800B0);
    temp_v0 = shPadPackKey(D_01180094);
    sp10.ACTION = temp_v0;
    D_01180098 = temp_v0 & 0xFFFF;
    sp10.DASH = shPadPackKey(D_0118009C);
    sp10.LSLIDE = shPadPackKey(D_01180090);
    sp10.RSLIDE = shPadPackKey(D_0118008C);
    sp10.READY = shPadPackKey(D_011800AC);
    sp10.VIEW = shPadPackKey(D_011800A8);
    shGameKeySetAssign(&sp10);
}
