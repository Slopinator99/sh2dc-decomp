/* CFLAGS: -O2,p */
#include "types.h"

s32 SeCall(s32, s32, f32);
s32 ItemGet();
s32 fontClear();
s32 fontMessageNum();
s32 fontGetStatus();
s32 shCharacter_Manage_Delete();
extern s16 D_002E30D0[];
extern s32 ev_s_step;
extern s32 D_011C1E80;

s32 EvSubItemGet(s32 arg0, s32 arg1) {
    switch (ev_s_step) {
    case 0:
        fontMessageNum(&D_011C1E80, arg1 & 0xFFFF);
        SeCall(0x2B21, 0, 1.0f);
        ev_s_step += 1;
        break;
    case 1:
        if (fontGetStatus() == -2) {
            ItemGet(arg0);
            shCharacter_Manage_Delete(0, D_002E30D0[arg0], 0);
            fontClear();
            ev_s_step += 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
