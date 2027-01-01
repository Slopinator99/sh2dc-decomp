/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

SubCharacter *func_1D1790(void);
s32 func_1B8E60(s32, f32, f32);
void func_1D16A0();
extern s32 D_1137BB0[];

void func_01F25910(void) {
    SubCharacter *p;
    s32 i;

    *(volatile u32 *)0x011377B8 |= 0x10;
    for (p = func_1D1790(); p != NULL; p = p->next) {
        if ((p->kind >> 8) == 2 && func_1B8E60(0, p->pos.x, p->pos.z) == 0x15 && p->battle.hp <= 0.0f) {
            i = p->id;
            D_1137BB0[i >> 5] |= 1 << (i & 0x1F);
            func_1D16A0(p, 0, 0);
        }
    }
}
