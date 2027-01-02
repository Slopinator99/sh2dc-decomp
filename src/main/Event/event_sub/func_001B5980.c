/* CFLAGS: -O2,p */
/* EvSubItemUse0 (src/Event/event_sub.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
int SeCall(int sd_no, float volume, int stereo);
int SeCallPos(int sd_no, float volume, float *pos, int status);
int ItemUseSeTiming(s32, s32);
int ItemUse(s32);
void fontClear(void);
void fontMessageNum(char *, s32);
int fontGetStatus(void);
void SCNowPlayableEventSwitch(s32, s32);
extern int D_003FF780;
extern int D_01137710;
extern int ev_s_step;
extern char D_011C1E80[];

s32 EvSubItemUse0(s32 kind, s32 message, s32 se, s32 stereo, f32 *pos, s32 xxx) {
    switch (ev_s_step) {
    case 0:
        if (xxx != 0) {
            SCNowPlayableEventSwitch(D_003FF780, 1);
        }
        ItemUse(kind);
        fontMessageNum(D_011C1E80, message & 0xFFFF);
        if (se != 0 && ItemUseSeTiming(kind, 0) != 0) {
            if (pos != NULL) {
                SeCallPos(se, 1.0f, pos, 0);
            } else {
                SeCall(se, 1.0f, stereo);
            }
        }
        ev_s_step++;
        break;
    case 1:
        if (fontGetStatus() == -2 || (xxx != 0 && D_01137710 != 0)) {
            fontClear();
            if (se != 0 && ItemUseSeTiming(kind, 1) != 0) {
                if (pos != NULL) {
                    SeCallPos(se, 1.0f, pos, 0);
                } else {
                    SeCall(se, 1.0f, stereo);
                }
            }
            ev_s_step++;
        }
        break;
    case 2:
        if (xxx != 0) {
            SCNowPlayableEventSwitch(D_003FF780, 0);
        }
        return 1;
    }
    return 0;
}
