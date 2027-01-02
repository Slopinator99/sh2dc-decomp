/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
s8 *shCharacterGetSubCharacter(s32, s64);
s32 sceVu0MulMatrix(s32, void *, void *);

typedef struct LNode {
    struct LNode *next;
    u8 pad4[0xC];
    u8 m[0x40];
} LNode;

void shCharacterGetPartsMatrixForShadow(s32 arg0, s32 arg1, s16 arg2, u32 arg3) {
    u32 i;
    LNode *n;
    SubCharacter *c;

    c = (SubCharacter *)shCharacterGetSubCharacter(arg1, arg2);
    if (c != NULL) {
        n = (LNode *)c->sk_top;
        for (i = 0; i < arg3; i++) {
            n = n->next;
        }
        sceVu0MulMatrix(arg0, (s8 *)c + 0x60, n->m);
    }
}
