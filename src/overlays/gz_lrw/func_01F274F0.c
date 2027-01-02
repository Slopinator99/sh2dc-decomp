/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern u32 D_11377D4;
extern u32 D_11377D8;
extern Vec3Xyz D_01F29910;
extern s32 D_01F29250, D_01F28DA0, D_01F28E90, D_01F28F30, D_01F291B0, D_01F29070, D_01F29110, D_01F28FD0;
s32 RoomNameJms(void);
void clAddDynamicWall(void *);
void clAddDynamicFloor(void *);
void EvDispControlModelEntry(EvDispListN7 *, s32, s32);
void EvDispControlModelExec(EvDispListN7 *);
SubCharacter *shCharacterGetSubCharacter(s32, s32);
s32 shCharacterAnimeIsEnd(SubCharacter *);
void shCharacterHumanDMARAnimeSetP(SubCharacter *, s32);
f32 shGetDT(void);
f32 shAngleRegulate(f32);
void func_01F27940(void);
void sh2shd_add_map_to_shadow_off_work(s32);
void sh2shd_off_obj(s32, s32);

void func_01F274F0(void) {
    EvDispListN7 st;
    SubCharacter *o;
    s32 a;
    s32 b;

    st.n = 0;
    switch (RoomNameJms()) {
    case 0x89:
        if (((D_11377D8 >> 7) & 1) && !((D_11377D8 >> 8) & 1)) {
            o = shCharacterGetSubCharacter(0x106, 0);
            if (shCharacterAnimeIsEnd(o) != 0) {
                o->pos.x = D_01F29910.x;
                o->pos.y = D_01F29910.y;
                o->pos.z = D_01F29910.z;
                shCharacterHumanDMARAnimeSetP(o, 0xD4B);
                D_11377D8 |= 0x100;
            }
        }
        EvDispControlModelEntry(&st, 0x56, 1);
        break;
    case 0x88:
        o = shCharacterGetSubCharacter(0x523, 0);
        o->rot.y = shAngleRegulate(o->rot.y + 3.1415927f * shGetDT());
        break;
    case 0x84:
        if ((D_11377D8 >> 10) & 1) {
            EvDispControlModelEntry(&st, 0x7D, 0);
        } else {
            clAddDynamicWall(&D_01F29250);
            EvDispControlModelEntry(&st, 0x7D, 1);
        }
        break;
    case 0x78:
        if (!((D_11377D4 >> 27) & 1) && ((D_11377D4 >> 24) & 1)) {
            clAddDynamicWall(&D_01F28DA0);
        }
        func_01F27940();
        break;
    case 0x87:
        EvDispControlModelEntry(&st, 0x79, -1);
        EvDispControlModelEntry(&st, 0x7B, -1);
        if (!((D_11377D8 >> 5) & 1)) {
            clAddDynamicWall(&D_01F28E90);
            EvDispControlModelEntry(&st, 0x79, 0);
            EvDispControlModelEntry(&st, 0x7B, 1);
        } else {
            EvDispControlModelEntry(&st, 0x7B, 0);
        }
        if (!((D_11377D8 >> 6) & 1)) {
            clAddDynamicWall(&D_01F28F30);
        }
        if ((D_11377D8 >> 7) & 1) {
            EvDispControlModelEntry(&st, 0x7A, 0);
        } else {
            sh2shd_add_map_to_shadow_off_work(0x79);
            sh2shd_off_obj(0x79, 1);
            EvDispControlModelEntry(&st, 0x7A, 1);
        }
        a = (((D_11377D4 >> 29) & 1) ? 1 : 0) + (((D_11377D4 >> 30) & 1) ? 2 : 0);
        b = (((D_11377D4 >> 31) & 1) ? 1 : 0) + ((D_11377D8 & 1) ? 2 : 0);
        if (a == 0 || (a == 2 && b == 1)) {
            clAddDynamicFloor(&D_01F291B0);
        }
        if (!(a == 2 && b == 1)) {
            clAddDynamicFloor(&D_01F29070);
        }
        if (!(a == 2 && b == 2)) {
            clAddDynamicFloor(&D_01F29110);
        }
        if (!(a == 2 && b == 1)) {
            clAddDynamicFloor(&D_01F28FD0);
        }
        break;
    }
    EvDispControlModelExec(&st);
}
