/* shCharacterGetGroundInfoForShadow (src/Chacter/m3_sc.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"

#define NULL ((void *)0)

SubCharacter *shCharacterGetSubCharacter(s32, s16);

#ifndef VERSION_2001
#pragma peephole off
#endif
void shCharacterGetGroundInfoForShadow(register s32 *pos, register s32 *nrm, f32 *h, s32 arg3, s32 arg4) {
    register SubCharacter *g;
    register f32 *q;

    g = shCharacterGetSubCharacter(arg3, (s16)arg4);
    if (g != NULL) {
        q = (f32 *)(ShVec4 *)&g->pos;
        asm {
            lq t7, 0(q)
            sq t7, 0(pos)
        }
        q = (f32 *)&g->grnd_normal;
        asm {
            lq t7, 0(q)
            sq t7, 0(nrm)
        }
        *h = g->grnd_height;
    }
}
