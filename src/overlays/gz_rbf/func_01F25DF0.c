/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "overlay_shared/overlay_types.h"

#define NULL ((void *)0)
#pragma opt_common_subs on

extern volatile s32 D_3FF780;
extern volatile u32 D_11377E0;
extern volatile u32 D_11377F4;
extern volatile u32 D_11378B0;
s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
f32 Se2dManageDataTimer(s32, s32);
f32 shAngleRegulate(f32);
f32 shCosF(f32);
void Se2dManageDataVolumeChange(f32, s32);
SubCharacter *shCharacter_Manage_GetCharacterList(void);
f32 shRandF(void);
int SeCallPos(int sd_no, float volume, float *pos, int status);

void func_01F25DF0(void) {
    f32 vec[4];
    EvDispList3 r;
    s32 v;
    f32 *px;
    SubCharacter *o;
    f32 *p;
    f32 g, h;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0xA7) {
        Se2dManageDataVolumeChange(0.85f + 0.15f * shCosF(shAngleRegulate(Se2dManageDataTimer(0x44C6, 0))), 0x44C6);
    } else if (v == 0xA5) {
        if ((D_11377E0 >> 2) & 1) {
            EvDispControlModelEntry(&r, 4, 3);
            EvDispControlModelEntry(&r, 4, 0);
        } else {
            EvDispControlModelEntry(&r, 4, 2);
            EvDispControlModelEntry(&r, 4, 1);
        }
    } else if (v == 0xA6) {
        if ((D_11377E0 >> 1) & 1) {
            EvDispControlModelEntry(&r, 7, 1);
        } else {
            EvDispControlModelEntry(&r, 7, 0);
        }
    } else if (v == 0xA8) {
        px = &((f32 *)D_3FF780)[8];
        g = *px;
        h = -15455.0f;
        if (!(g <= h)) {
            V2001(D_11378B0 |= 0x400000, D_11378B0 |= 0x2);
        }
        if (!((D_11377F4 >> 5) & 1) && !(D_11377E0 & 1) && !(*px <= -15455.0f)) {
            o = shCharacter_Manage_GetCharacterList();
            while (o != NULL) {
                if ((o->kind >> 8) == 2 && ((o->battle.status >> 10) & 1) && !((o->battle.status >> 1) & 1)) {
                    break;
                }
                o = o->next;
                asm { nop }
            }
            if (o == NULL) {
                vec[0] = (p = (f32 *)D_3FF780)[8] + 1500.0f * shRandF();
                vec[1] = p[9];
                vec[2] = ((f32 *)D_3FF780)[10] - 1500.0f * shRandF();
                vec[3] = 0.0f;
                SeCallPos(0x9CFE, 1.0f, vec, 2);
            }
            D_11377F4 |= 0x20;
        }
    }
    EvDispControlModelExec(&r);
}
