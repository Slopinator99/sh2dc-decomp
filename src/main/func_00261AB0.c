/* cameraGetPlayerPos: a name of ours, the original name is not known */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

extern SubCharacter *D_003FF780;
extern f32 D_01101980;
extern f32 D_01101984;
extern f32 D_01101988;
extern f32 D_01101990;
extern f32 D_01101994;
extern f32 D_01101998;
extern f32 D_011019A0;
extern f32 D_011019A4;
extern f32 D_011019A8;
extern f32 D_011019B0;
extern f32 D_011019B4;
extern f32 D_011019B8;
extern f32 D_0120D9B0;
extern f32 D_0120D9B4;
extern f32 D_0120D9B8;
extern s32 D_0120D8F0[];
extern s32 pjames_rg_anim[];
extern s32 D_0120D970[];
f32 shAtan2(f32, f32);
f32 shGetFPS(void);
f32 PlayerGetNeckAngleX(void);
f32 PlayerGetNeckAngleY(void);
void GetPlayerPartsWorldMatrix(s32 *, s32);
void GetPlayerPartsLocalMatrix(s32 *, s32);
void shMulMatrix(s32 *, s32 *, s32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void cameraGetPlayerPos(void) {
    SubCharacter *o;
    register f32 *v;
    register f32 l;

    o = D_003FF780;
    D_01101980 = o->pos.x;
    D_01101984 = o->pos.y;
    D_01101988 = o->pos.z;
    D_01101990 = o->rot.x;
    D_01101994 = o->rot.y;
    D_01101998 = o->rot.z;
    D_011019A0 = o->rot_spd.x;
    D_011019A4 = o->rot_spd.y;
    D_011019A8 = o->rot_spd.z;
    D_011019B0 = 500.0f * o->pos_spd.y;
    D_011019B8 = shAtan2(o->pos_spd.x, o->pos_spd.z);
    v = (f32 *)(ShVec4 *)&o->pos_spd;
    asm {
        lwc1 l, 0(v)
        lwc1 f8, 8(v)
        mula.s l, l
        madd.s l, f8, f8
        .word 0x46140504
#ifdef VERSION_2001
        nop
        nop
        nop
#endif
    }
    D_011019B4 = 500.0f * l * shGetFPS();
    D_0120D9B8 = o->eye_y;
    D_0120D9B0 = PlayerGetNeckAngleX();
    D_0120D9B4 = PlayerGetNeckAngleY();
    GetPlayerPartsWorldMatrix(D_0120D8F0, 8);
    GetPlayerPartsLocalMatrix(pjames_rg_anim, 8);
    shMulMatrix(D_0120D970, D_0120D8F0, pjames_rg_anim);
}
