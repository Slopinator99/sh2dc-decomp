/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile u32 layer_adr;
extern volatile u32 D_1137C64;
extern u8 D_1137C89;
extern f32 D_01F28780;
extern FloatInt D_01F28788;
extern s8 D_01F28010[];
extern s8 D_01F27F20[];
extern s8 D_01F27E80[];
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
f32 shBattleEventWallHitCheck(void);
f32 shGetDT(void);
void Se2dManageDataVolumeChange(s32, f32);
void func_01F27500(void);

void func_01F27260(void) {
    EvDispList3 r;
    f32 f;

    r.a = 0;
    switch (RoomNameJms()) {
    case 0x62:
        if ((layer_adr >> 12) & 1) {
            EvDispControlModelEntry(&r, 0x37, 0);
            clAddDynamicWall(D_01F28010);
        } else {
            f = shBattleEventWallHitCheck();
            switch (D_1137C89) {
            case 4:
            case 6:
                f /= 5.0f;
            case 8:
                f /= 10.0f;
            }
            D_01F28780 -= f;
            if (D_01F28780 < 0.0f) {
                layer_adr |= 0x800;
            }
            EvDispControlModelEntry(&r, 0x37, 1);
            clAddDynamicWall(D_01F27F20);
        }
        break;
    case 0x64:
        if ((layer_adr >> 15) & 1) {
            clAddDynamicWall(D_01F27E80);
            EvDispControlModelEntry(&r, 0x35, 0);
        } else {
            EvDispControlModelEntry(&r, 0x35, 1);
        }
        break;
    case 0x65:
        if (!((D_1137C64 >> V2001(23, 20)) & 1)) {
            f = D_01F28788.f + shGetDT();
            D_01F28788.f = f;
            if (!(D_01F28788.f <= 1.0f)) {
                D_01F28788.i = 0x3F800000;
            }
            Se2dManageDataVolumeChange(0x4278, D_01F28788.f);
        }
        break;
    case 0x63:
        func_01F27500();
        break;
    }
    EvDispControlModelExec(&r);
}
