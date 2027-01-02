#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

s32 DramaDemoNumber(void);

void func_01F26570(void) {
    s8 *p;

    if (((*(u32 *)0x011377EC >> 25) & 1) || DramaDemoNumber() == 0x5B) {
        for (p = *(s8 **)0x00406594; p != NULL; p = ((s8 *)((SubCharacter *)p)->next)) {
            if (((SubCharacter *)p)->kind == 0x517) {
                ((SubCharacter *)p)->status &= ~0x10;
                return;
            }
        }
    }
}
