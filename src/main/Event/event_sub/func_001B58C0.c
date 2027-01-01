/* CFLAGS: -O2,p */
#include "types.h"

s32 fontClear();
s32 fontMessageNum();
s32 fontGetStatus();
extern s32 ev_s_step;
extern s32 D_011C1E80;

s32 EvSubQuestion(s32 arg0) {
    switch (ev_s_step) {
    case 0:
        fontMessageNum(&D_011C1E80, arg0 & 0xFFFF);
        ev_s_step += 1;
        break;
    case 1:
        if (fontGetStatus() != -1) {
            fontClear();
            ev_s_step += 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
