/* CFLAGS: -O2,p */
/* PlayerGetStageAnime: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)
typedef struct { u16 id; s8 pad[10]; } Ent;
extern SubCharacter *D_003FF780;
extern Ent D_002D19D0[];
extern Ent *D_003FFCD0;
Ent *PlayerGetStageAnime(s32 id) {
    s32 i = 0;
    s32 k;

#ifndef VERSION_2001
    if (D_003FF780->kind == 0x10E) {
        if (id == 0x4E21) {
            return D_002D19D0;
        }
        for (; (k = D_002D19D0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_002D19D0[i];
            }
        }
    } else
#endif
{
        for (; (k = D_003FFCD0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_003FFCD0[i];
            }
        }
    }
    return NULL;
}
