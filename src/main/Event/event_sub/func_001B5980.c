/* CFLAGS: -O2,p */
/* EvSubItemUse0 (src/Event/event_sub.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
int func_00198A60(int sd_no, float volume, int stereo);
int func_00198B10(int sd_no, float volume, float *pos, int status);
int func_001B5BB0(s32, s32);
int func_001B7760(s32);
void func_001BE010(void);
void func_001C4030(char *, s32);
int func_001C42C0(void);
void func_0011FF20(s32, s32);
extern int D_003FF780;
extern int D_01137710;
extern int D_01137718;
extern char D_011C1E80[];

s32 func_001B5980(s32 kind, s32 message, s32 se, s32 stereo, f32 *pos, s32 xxx) {
    switch (D_01137718) {
    case 0:
        if (xxx != 0) {
            func_0011FF20(D_003FF780, 1);
        }
        func_001B7760(kind);
        func_001C4030(D_011C1E80, message & 0xFFFF);
        if (se != 0 && func_001B5BB0(kind, 0) != 0) {
            if (pos != NULL) {
                func_00198B10(se, 1.0f, pos, 0);
            } else {
                func_00198A60(se, 1.0f, stereo);
            }
        }
        D_01137718++;
        break;
    case 1:
        if (func_001C42C0() == -2 || (xxx != 0 && D_01137710 != 0)) {
            func_001BE010();
            if (se != 0 && func_001B5BB0(kind, 1) != 0) {
                if (pos != NULL) {
                    func_00198B10(se, 1.0f, pos, 0);
                } else {
                    func_00198A60(se, 1.0f, stereo);
                }
            }
            D_01137718++;
        }
        break;
    case 2:
        if (xxx != 0) {
            func_0011FF20(D_003FF780, 0);
        }
        return 1;
    }
    return 0;
}
