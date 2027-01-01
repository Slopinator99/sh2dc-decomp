/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
extern SubCharacter *D_00406594;
SubCharacter *shCharacterGetSubCharacter(u16 id, s16 sub) {
    SubCharacter *p = D_00406594;
    SubCharacter *q = p->next;

    if (p->kind == id && (sub == -1 || sub == p->id)) {
        return p;
    }
    for (; q != NULL; q = q->next) {
        if (q->kind == id && (sub == -1 || sub == q->id)) {
            return q;
        }
    }
    return NULL;
}
