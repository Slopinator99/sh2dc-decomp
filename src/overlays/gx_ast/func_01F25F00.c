/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

extern volatile u32 D_11377B0;
extern volatile u32 D_11377C0;
extern volatile u32 D_11377F0;
extern s8 D_01F26790[];
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
void SeStop(s32);
f32 Se2dManageDataTimer(s32, s32);
void Se2dManageDataVolumeChange(s32, f32);

void func_01F25F00(void) {
    EvDispList3 r;
    u32 f;
    f32 v;
    f32 g;
    f32 h;

    r.a = 0;
    switch (RoomNameJms()) {
    case 0x10:
        EvDispControlModelEntry(&r, 0x19, ((D_11377B0 >> 25) & 1) ? -1 : 0);
        break;
    case 0x20:
        EvDispControlModelEntry(&r, 0x6E, ((D_11377B0 >> 26) & 1) ? -1 : 0);
        break;
    case 0x21:
        if (!((D_11377C0 >> 20) & 1)) {
            clAddDynamicWall(D_01F26790);
        }
        f = D_11377C0;
        if (!((f >> 21) & 1) && ((f >> 20) & 1)) {
            D_11377C0 = f | 0x200000;
            SeStop(0x2716);
        }
        v = Se2dManageDataTimer(0x2716, 0);
        if (!(v < 0.0f)) {
            if ((D_11377C0 >> 20) & 1) {
                g = 1.0f - v / 3.4000001f;
            } else {
                g = v / 2.20000005f;
            }
            Se2dManageDataVolumeChange(0x2716, g);
        }
        v = Se2dManageDataTimer(0x3E95, 0);
        if (!(v < 0.0f)) {
            h = 4.5f;
            if (v < h) {
                g = 2.0f * v;
            } else {
                g = 1.0f - (v - h) / 1.5f;
            }
            Se2dManageDataVolumeChange(0x3E95, g);
            if (g < 0.0f) {
                D_11377F0 |= 0x4000;
            }
        }
        break;
    }
    EvDispControlModelExec(&r);
}
