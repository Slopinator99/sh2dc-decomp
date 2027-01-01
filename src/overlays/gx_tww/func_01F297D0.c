/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
#pragma opt_common_subs on
#pragma usefloatacc off

extern volatile s32 D_3FF780;
#define PLP ((SubCharacter *)D_3FF780)
extern volatile u8 D_01F2E998;
extern volatile f32 D_10F6C10;
extern f32 D_01F2E7B0;
extern s32 D_01F2E780, D_01F2E790, D_01F2E7C0, D_01F2E7D0;
SubCharacter *shCharacterGetSubCharacter(s32, s32);
void vcReturnPreAutoCamWork(s32);
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);

#define OFF() if (D_01F2E998 != 0) { vcReturnPreAutoCamWork(1); D_01F2E998 = 0; }
#define ON_B() { vcSetEventCamParamRefView(&D_01F2E7C0, 0, &D_01F2E7D0, 0, 0.0f, 1); D_10F6C10 = 822.0f; \
                 vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0); D_01F2E998 = 1; }
#define ON_A() { vcSetEventCamParamRefView(&D_01F2E780, 0, &D_01F2E790, 0, D_01F2E7B0, 1); D_10F6C10 = 716.0f; \
                 vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0); D_01F2E998 = 1; }
static inline s32 NearA(SubCharacter *p, SubCharacter *o) {
    f32 r, dx, dz;
    dx = p->pos.x - o->pos.x;
    dx = dx * dx;
    dz = p->pos.z - o->pos.z;
    dz = dz * dz;
    { s32 i = 0x44480000; /* 800.0f */ asm { mtc1 i, r } }
    r = r * r;
    return dx + dz < r;
}
static inline s32 NearB(SubCharacter *p, SubCharacter *o) {
    f32 r, dx, dz;
    dx = p->pos.x - o->pos.x;
    dx = dx * dx;
    dz = 50.0f + (p->pos.z - o->pos.z);
    dz = dz * dz;
    { s32 i = 0x44480000; /* 800.0f */ asm { mtc1 i, r } }
    r = r * r;
    return dx + dz < r;
}

void func_01F297D0(void) {
    SubCharacter *a;
    SubCharacter *b;

    a = shCharacterGetSubCharacter(0x721, 0);
    b = shCharacterGetSubCharacter(0x745, 0);
    if (a == NULL && b == NULL) {
        OFF();
    } else if (a == NULL) {
        if (NearB(PLP, b)) {
            ON_B();
        } else {
            OFF();
        }
    } else if (b == NULL) {
        if (NearA(PLP, a)) {
            ON_A();
        } else {
            OFF();
        }
    } else {
        SubCharacter *p = PLP;
        if (NearA(p, a)) {
            ON_A();
        } else if (NearB(p, b)) {
            ON_B();
        } else {
            OFF();
        }
    }
}
