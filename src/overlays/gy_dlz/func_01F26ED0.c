/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)

void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#include "asm_mark.h"
#include "sub_character.h"
#include "vector_types.h"
#include "stage_data.h"
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 layer_adr;
extern volatile u8 D_1137C86;
extern Enemy_List D_01F283D0[];
SubCharacter *shCharacterGetSubCharacter();
SubCharacter *CharaWorkCreate();
void SeCallPos(s32, f32, s32, s32);
s32 EvSubItemUse0();
void sh2gfw_On_JmsSPOT();

s32 func_01F26ED0(void) {
    Vec4XyzwA pos;
    Vec4XyzwA rot;
    Enemy_List *p;
    SubCharacter *o;
    s32 n;
    s32 a;
    f32 f;
    f32 g;

    switch (D_1137720) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        ST(0x10);
        *(__int128 *)&pos = 0;
        *(__int128 *)&rot = 0;
        for (p = D_01F283D0; p->kind != 0; p++) {
            if (p->kind == 0x202 || p->kind == 0x20C || p->kind == 0x20D) {
                o = shCharacterGetSubCharacter((u16)p->kind, p->id);
                if (o == NULL) {
                    n = p->pos_x;
                    ITOF_W(n, f);
                    pos.x = f;
                    n = p->pos_y;
                    ITOF_N(n, f);
                    pos.y = f;
                    n = p->pos_z;
                    ITOF_W(n, f);
                    pos.z = f;
                    n = p->rot_y;
                    ITOF_N(n, g);
                    rot.y = g / 4096.0f;
                    a = p->status;
                    o = CharaWorkCreate(p->kind, p->id, &pos, &rot, a);
                }
                if (o != NULL) {
                    o->battle.status |= 0x400;
                    o->status |= 0x10;
                }
            }
        }
        SeCallPos(0x4278, 0.0f, 0, 8);
    case 0x10:
        if (EvSubItemUse0(V2001(0x37, 0x34), 7, 0, 0, 0, 0) == 0) {
            break;
        }
        if (D_1137C86) {
            sh2gfw_On_JmsSPOT();
        }
        ST(0xD);
        layer_adr &= ~0x10000;
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
