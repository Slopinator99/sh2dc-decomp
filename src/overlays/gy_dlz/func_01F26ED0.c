/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)

void playerSetEventFlag4000();
void playerRequestEventAnime();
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
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 layer_adr;
extern volatile u8 D_1137C86;
typedef struct { s16 id; s16 sub; s32 x; s32 z; s16 y; s16 rot; s16 arg; s16 pad; } Spawn;
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern Spawn D_01F283D0[];
SubCharacter *shCharacterGetSubCharacter();
SubCharacter *CharaWorkCreate();
void SeCallPos(s32, f32, s32, s32);
s32 EvSubItemUse0();
void sh2gfw_On_JmsSPOT();

s32 func_01F26ED0(void) {
    V pos;
    V rot;
    Spawn *p;
    SubCharacter *o;
    s32 n;
    s32 a;
    f32 f;
    f32 g;

    switch (D_1137720) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        ST(0x10);
        *(__int128 *)&pos = 0;
        *(__int128 *)&rot = 0;
        for (p = D_01F283D0; p->id != 0; p++) {
            if (p->id == 0x202 || p->id == 0x20C || p->id == 0x20D) {
                o = shCharacterGetSubCharacter((u16)p->id, p->sub);
                if (o == NULL) {
                    n = p->x;
                    ITOF_W(n, f);
                    pos.x = f;
                    n = p->y;
                    ITOF_N(n, f);
                    pos.y = f;
                    n = p->z;
                    ITOF_W(n, f);
                    pos.z = f;
                    n = p->rot;
                    ITOF_N(n, g);
                    rot.y = g / 4096.0f;
                    a = p->arg;
                    o = CharaWorkCreate(p->id, p->sub, &pos, &rot, a);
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
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
