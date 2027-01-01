/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile u32 D_1137808;

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void SubtitlesManager();
f32 Se2dManageDataTimer();
f32 shGetDT(void);
void SeCallPosChange(s32, f32, s8 *, s32);
extern s8 D_1F27280[];
typedef struct { s32 a; s32 pad[15]; } Req;

void func_01F26330(void) {
    Req r;
    s32 v;
    f32 g, z;

    v = RoomNameJms();
    r.a = 0;
    if (v == 0xC7) {
        if ((D_1137808 >> 5) & 1) {
            EvDispControlModelEntry(&r, 0x48, 1);
        } else {
            EvDispControlModelEntry(&r, 0x48, 0);
        }
        SubtitlesManager();
    } else if (v == 0xCD) {
        g = Se2dManageDataTimer(0x428E, 0);
        z = 0.0f;
        if (g != z) {
            *(f32 *)0x01F27288 += -750.0f * shGetDT();
            SeCallPosChange(0x428E, 1.0f, D_1F27280, 8);
        }
    }
    EvDispControlModelExec(&r);
}
