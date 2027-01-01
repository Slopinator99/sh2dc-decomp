/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

#include "asm_mark.h"
#include "sub_character.h"
#pragma opt_common_subs on
typedef struct { s32 a; s32 pad[7]; } Req;
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern volatile u32 D_1137C60;
extern volatile u32 D_11377B0;
extern volatile u32 D_11377B8;
extern volatile u16 msg_buffer;
extern SubCharacter * volatile D_3FF780;
extern u8 D_01F2B310[][2];
extern u8 D_01F2B320[][2];
extern s8 D_01F2A370[], D_01F2A7D0[], D_01F2A550[], D_01F2A910[], D_01F2A6E0[], D_01F2A9B0[];
extern s8 D_01F2A050[], D_01F2A1E0[], D_01F2ADF0[];
s32 RoomNameJms(void);
void sh2gde_SetSpot_JmsOrBG();
void EvDispControlModelEntry();
void EvDispControlModelExec();
void sh2shd_add_map_to_shadow_off_work();
void sh2shd_off_obj();
void clAddDynamicWall();
void clAddDynamicFloor();
void *shCharacterGetSubCharacter();
void shCharacterStayObjectNthPartsGet1st();
void shCharacterStayObjectNthPartsSet();
f32 shAngleRegulate(f32);
f32 SeCallPosDistanceF();
void Se2dManageDataVolumeChange(s32, f32);

void func_01F28E60(void) {
    V pos;
    V rot;
    Req r;
    s32 i;
    void *o;
    s32 n;
    f32 x;
    f32 v;
    SubCharacter *p;
    u32 f;
    s32 k;

    r.a = 0;
    k = RoomNameJms();
    if (k == 0x17) {
        if (!((D_1137C60 >> V2001(18, 15)) & 1)) {
            sh2gde_SetSpot_JmsOrBG(0);
        }
        f = D_11377B0;
        if (((f >> 7) & 1) || ((f >> 8) & 1) || ((f >> 9) & 1)) {
            EvDispControlModelEntry(&r, 0x20, 0);
        } else {
            EvDispControlModelEntry(&r, 0x20, -1);
        }
    } else if (k == 0x18) {
        sh2shd_add_map_to_shadow_off_work(0x2A);
        if ((D_11377B8 >> 5) & 1) {
            for (i = 0; i < 8; i++) {
                EvDispControlModelEntry(&r, D_01F2B310[i][0], D_01F2B310[i][1]);
            }
            clAddDynamicWall(D_01F2A370);
            clAddDynamicFloor(D_01F2A7D0);
            sh2shd_off_obj(0x2A, 0x3F);
        } else {
            for (i = 0; i < 5; i++) {
                EvDispControlModelEntry(&r, D_01F2B320[i][0], D_01F2B320[i][1]);
            }
            clAddDynamicWall(D_01F2A550);
            clAddDynamicFloor(D_01F2A910);
            clAddDynamicWall(D_01F2A6E0);
            clAddDynamicFloor(D_01F2A9B0);
            sh2shd_off_obj(0x2A, 0x3E);
        }
        if ((D_11377B8 >> 18) & 1) {
            clAddDynamicWall(D_01F2A050);
        } else {
            clAddDynamicWall(D_01F2A1E0);
        }
        o = shCharacterGetSubCharacter(0x422, 0);
        shCharacterStayObjectNthPartsGet1st(o, 2, &pos, &rot);
        n = msg_buffer % 0xF00;
        ITOF(n, x);
        rot.z += shAngleRegulate(6.2831855f * x / 3840.0f);
        shCharacterStayObjectNthPartsSet(o, 2, &pos, &rot);
        shCharacterStayObjectNthPartsGet1st(o, 3, &pos, &rot);
        n = msg_buffer;
        ITOF_N(n, x);
        rot.z += shAngleRegulate(1.5707964f + 6.2831855f * x / 46080.0f);
        shCharacterStayObjectNthPartsSet(o, 3, &pos, &rot);
        v = SeCallPosDistanceF(D_01F2ADF0);
        p = D_3FF780;
        if (!(p->pos.x <= -59750.0f) && !(p->pos.z <= 21300.0f)) {
            v *= 1.0f - (59750.0f + p->pos.x) / 4000.0f;
        }
        Se2dManageDataVolumeChange(0x3E80, 0.4f * v);
    }
    EvDispControlModelExec(&r);
}
