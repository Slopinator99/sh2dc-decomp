/* CFLAGS: -O1,p --asm-mark */
/* ov_auto score 394 */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
#include "asm_mark.h"
#include "sub_character.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"
#pragma opt_common_subs on
typedef struct { f32 x, y, z; s32 w; } V3;
extern volatile s32 D_01F27980;
extern FloatInt D_01F27988;
#define FD D_01F27988.f
extern f32 D_01F27990;
extern volatile u32 D_11377C8;
extern SubCharacter * volatile D_3FF780;
SubCharacter *shCharacterGetSubCharacter();
f32 shSinF(f32);
f32 shCosF(f32);
f32 shRandF(void);
void SeCallPos(s32, f32, V3 *, s32);
void SeCallPosChange(s32, f32, s32, s32);
void Se2dManageDataVolumeChange(s32, f32);
f32 Se2dManageDataTimer(s32, s32);
void sh2shd_add_map_to_shadow_off_work();
void sh2shd_off_obj();
void EvDispControlModelEntry();
void EvDispControlModelExec();
s32 RoomNameJms(void);
SubCharacter *shCharacter_Manage_GetCharacterList(void);
f32 shGetDT(void);
void EFCTSetRainDrop();

void func_01F269A0(void) {
    V3 pos;
    EvDispList3 r;
    f32 t;
    f32 a, b;
    f32 s;
    s32 n;
    SubCharacter *o;
    u32 f;
    s32 k;
    SubCharacter *p;

    r.a = 0;
    k = RoomNameJms();
    if (k == 0x30) {
        if ((D_11377C8 >> 21) & 1) {
            EvDispControlModelEntry(&r, 0x27, -1);
            sh2shd_add_map_to_shadow_off_work(0x25);
            sh2shd_off_obj(0x25, 0x16);
        } else {
            EvDispControlModelEntry(&r, 0x27, 0);
        }
        f = D_11377C8;
        if ((f >> 18) & 1) {
            FD += shGetDT() / 2.5f;
            if (1.0f < FD) {
                D_01F27988.i = 0x3F800000;
            }
            SeCallPosChange(0x2716, FD, 0, 0);
        } else if ((f >> 17) & 1) {
            o = shCharacterGetSubCharacter(0x203, 0xA);
            t = o->battle.hp / o->battle.hp_max;
            o = shCharacterGetSubCharacter(0x203, 0xB);
            t += o->battle.hp / o->battle.hp_max;
            o = shCharacterGetSubCharacter(0x203, 0xC);
            t += o->battle.hp / o->battle.hp_max;
            t = (3.0f - t) / 6.0f;
            FD += shGetDT() / 4.0f;
            if (t < FD) {
                FD = t;
            }
            SeCallPosChange(0x2716, FD, 0, 0);
        }
    } else if (k == 0x49) {
        if ((D_11377C8 >> 22) & 1) {
            FD -= shGetDT() / 4.0f;
            if (!(0.0f <= FD)) {
                FD = 0.0f;
            }
            SeCallPosChange(0x2716, FD, 0, 0);
            if (D_01F27980 < 0x20 && !(Se2dManageDataTimer(0x4DB8, 0) <= 0.5f)) {
                n = D_01F27980;
                ITOF_W(n, a);
                n = 0x20;
                ITOF(n, b);
                asm { V2001A(nop; nop;, ) div.s t, a, b }
                Se2dManageDataVolumeChange(0x4DB8, t);
                Se2dManageDataTimer(0x4DB8, 1);
                EFCTSetRainDrop(1);
                D_01F27980 += 1;
            }
            EvDispControlModelEntry(&r, 0xAB, 0);
        } else {
            FD += shGetDT() / 2.5f;
            if (1.0f < FD) {
                D_01F27988.i = 0x3F800000;
            }
            SeCallPosChange(0x2716, FD, 0, 0);
            EvDispControlModelEntry(&r, 0xAB, -1);
        }
    } else if (k == 0x4C) {
        for (o = shCharacter_Manage_GetCharacterList(); o != NULL; o = o->next) {
            if ((o->kind >> 8) == 2 && ((o->battle.status >> 10) & 1) && !((o->battle.status >> 1) & 1)) {
                break;
            }
        }
        if (o == NULL) {
            D_01F27990 -= shGetDT();
            if (D_01F27990 < 0.0f) {
                t = 3.1415927f * (2.0f * shRandF());
                s = 2000.0f * shCosF(t);
                p = D_3FF780;
                pos.x = p->pos.x + s;
                pos.y = p->pos.y - 750.0f;
                pos.z = D_3FF780->pos.z + 2000.0f * shSinF(t);
                pos.w = 0;
                SeCallPos(0x9C8A, 1.0f, &pos, 6);
                D_01F27990 = 20.0f * shRandF();
                if (D_01F27990 < 4.0f) {
                    D_01F27990 += 1.0f;
                } else if (D_01F27990 < 18.0f) {
                    D_01F27990 += 8.0f;
                } else {
                    D_01F27990 *= 2.0f;
                }
            }
        }
    }
    EvDispControlModelExec(&r);
}
