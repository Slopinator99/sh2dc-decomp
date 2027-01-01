/* CFLAGS: -O2,p */
/* HumanRAGLFunction (src/Chacter/m3_angela.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

extern s32 mirror_mode;
extern f32 D_003FF728;
void HumanRAGLInit(SubCharacter *);
SubCharacter *shCharacterGetSubCharacter(s32, s32);
void HumanRAGLFunction(SubCharacter *p) {
    SubCharacter *o;
    f32 r;

    switch (p->step) {
    case 0:
        HumanRAGLInit(p);
        p->step++;
        break;
    case 1:
        o = shCharacterGetSubCharacter((u16)(p->kind - 0x20), -1);
        if (o == NULL) {
            break;
        }
        switch (mirror_mode) {
        case 0:
            p->pos.x = D_003FF728 + (D_003FF728 - o->pos.x);
            p->pos.y = o->pos.y;
            p->pos.z = o->pos.z;
            p->rot.y = -o->rot.y;
            break;
        case 1:
            p->pos.x = o->pos.x;
            p->pos.y = D_003FF728 + (D_003FF728 - o->pos.y);
            p->pos.z = o->pos.z;
            p->rot.y = o->rot.y;
            p->rot.z = 3.1415927f;
            break;
        case 2:
            p->pos.x = o->pos.x;
            p->pos.y = o->pos.y;
            p->pos.z = D_003FF728 + (D_003FF728 - o->pos.z);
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
