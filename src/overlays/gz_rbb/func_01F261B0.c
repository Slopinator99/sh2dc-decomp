/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile u32 D_11377E8;
extern s32 D_01F26AC0;
extern s32 D_01F26AD0;
extern f32 D_01F26AF0;
extern s8 D_01F268C0[];
extern f32 D_01F26B88;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void clAddDynamicWall();
s8 *shCharacterGetSubCharacter();
void shCharacterStayObjectNthPartsGet1st();
void shCharacterStayObjectNthPartsSet();

void func_01F261B0(void) {
    f32 pos[4];
    f32 rot[4];
    EvDispList3 r;
    s32 v;
    s8 *o;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0xB6) {
        EvDispControlModelEntry(&r, 4, 0);
    } else if (v == 0xB7) {
        EvDispControlModelEntry(&r, 7, 1);
    } else if (v == 0xB8) {
        if (!((D_11377E8 >> 30) & 1)) {
            vcSetEventCamParamRefView(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
            vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
            clAddDynamicWall(D_01F268C0);
        }
        if (!((D_11377E8 >> 31) & 1)) {
            o = shCharacterGetSubCharacter(0x519, 0);
            shCharacterStayObjectNthPartsGet1st(o, 0, pos, rot);
            pos[2] -= D_01F26B88;
            shCharacterStayObjectNthPartsSet(o, 0, pos, rot);
            shCharacterStayObjectNthPartsGet1st(o, 1, pos, rot);
            pos[2] += D_01F26B88;
            shCharacterStayObjectNthPartsSet(o, 1, pos, rot);
        }
    }
    EvDispControlModelExec(&r);
}
