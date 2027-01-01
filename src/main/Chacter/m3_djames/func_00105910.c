/* CFLAGS: -O2,p */
/* HumanRDJMSFunction (src/Chacter/m3_djames.c, beta debug symbols, align) */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

extern s32 D_003FF740;
extern f32 D_003FF748;
void HumanRDJMSInit(SubCharacter *);
SubCharacter *shCharacterGetSubCharacter(s32, s32);
void HumanRDJMSFunction(SubCharacter *p) {
    SubCharacter *o;
    f32 r;

    switch (p->step) {
    case 0:
        HumanRDJMSInit(p);
        p->step++;
        break;
    case 1:
        o = shCharacterGetSubCharacter((u16)(p->kind - 0x20), -1);
        if (o == NULL) {
            break;
        }
        switch (D_003FF740) {
        case 0:
            p->pos.x = D_003FF748 + (D_003FF748 - o->pos.x);
            p->pos.y = o->pos.y;
            p->pos.z = o->pos.z;
            p->rot.y = -o->rot.y;
            break;
        case 1:
            p->pos.x = o->pos.x;
            p->pos.y = D_003FF748 + (D_003FF748 - o->pos.y);
            p->pos.z = o->pos.z;
            p->rot.y = o->rot.y;
            p->rot.z = 3.1415927f;
            break;
        case 2:
            p->pos.x = o->pos.x;
            p->pos.y = o->pos.y;
            p->pos.z = D_003FF748 + (D_003FF748 - o->pos.z);
            r = o->rot.y;
            if (!(r < 0.0f)) {
                p->rot.y = 3.1415927f - r;
            } else {
                p->rot.y = -3.1415927f - r;
            }
            break;
        }
        break;
    }
}
