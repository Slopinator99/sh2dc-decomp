/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "overlay_shared/overlay_types.h"

s32 shSdStat();
void shSdCall();
void clAddDynamicWall();
void func_01F268D0();
void EvDispControlModelEntry();
void EvDispControlModelExec();
extern s8 D_01F27CA0[], D_01F278E0[], D_01F27C00[];
extern volatile u32 D_11377EC;
extern s8 * volatile D_3FF780;
#define PLY_Y (((SubCharacter *)D_3FF780)->pos.y)

void func_01F26560(void) {
    EvDispList7 r;
    u32 f;
    f32 y, c, a;

    if ((shSdStat() & 0xFF) == 0) {
        if (!((D_11377EC >> 25) & 1)) {
            if (PLY_Y < -16000.0f) {
                shSdCall(0x3F4, 0, 0, 0);
                shSdCall(V2001(0xea90, 0xEA89), 0, 0, 0);
                asm { nop }
            }
        }
        f = D_11377EC;
        if (((f >> 25) & 1) && !((f >> 26) & 1)) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(0xEAB4, 0xEAAD), 0, 0, 0);
        }
    }
    r.a = 0;
    if ((D_11377EC >> 27) & 1) {
        clAddDynamicWall(D_01F27CA0);
    }
    if ((D_11377EC >> 23) & 1) {
        clAddDynamicWall(D_01F278E0);
    }
    if ((D_11377EC >> 24) & 1) {
        clAddDynamicWall(D_01F27C00);
    }
    func_01F268D0();
    a = PLY_Y; y = -4000.0f;
    if (!(a <= y)) {
        EvDispControlModelEntry(&r, 0x49, 3);
    }
    a = PLY_Y; y = -8000.0f;
    if (!(a <= y)) {
        EvDispControlModelEntry(&r, 0x49, 2);
    }
    y = PLY_Y;
    if (!(y <= -14000.0f) && y < -0.0f) {
        EvDispControlModelEntry(&r, 0x49, 1);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -4000.0f) {
        EvDispControlModelEntry(&r, 0x49, 0);
    }
    if (PLY_Y < -8000.0f) {
        EvDispControlModelEntry(&r, 0x49, 4);
    }
    y = PLY_Y;
    if (!(y <= -16000.0f) && y < -13000.0f) {
        EvDispControlModelEntry(&r, 0x4C, 0);
    } else {
        EvDispControlModelEntry(&r, 0x4C, -1);
    }
    EvDispControlModelExec(&r);
}
