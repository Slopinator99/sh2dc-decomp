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
extern s32 D_0120D930[];
extern s32 D_0120D970[];
f32 func_00175220(f32, f32);
f32 func_00206970(void);
f32 func_00113860(void);
f32 func_00113880(void);
void func_001124D0(s32 *, s32);
void func_001124F0(s32 *, s32);
void func_00175D00(s32 *, s32 *, s32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_00261AB0(void) {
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
    D_011019B8 = func_00175220(o->pos_spd.x, o->pos_spd.z);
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
    D_011019B4 = 500.0f * l * func_00206970();
    D_0120D9B8 = o->eye_y;
    D_0120D9B0 = func_00113860();
    D_0120D9B4 = func_00113880();
    func_001124D0(D_0120D8F0, 8);
    func_001124F0(D_0120D930, 8);
    func_00175D00(D_0120D970, D_0120D8F0, D_0120D930);
}
