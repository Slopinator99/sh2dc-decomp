/* CFLAGS: -O1,p */
/* sh2gfw_CreateSubCharacter (src/GFW/sh2gfw_Init_ModelDrawData.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
void SCSetModel(s32, u32, u32);
s32 shCharacterCreate(s32, u32, u32, u32, s32);
s8 *sh2gfw_Get_pMD();

s32 sh2gfw_CreateSubCharacter(s32 arg0) {
    s32 *p;
    s32 r;

    p = (s32 *)sh2gfw_Get_pMD();
    if (p == NULL) {
        return 0;
    }
    r = shCharacterCreate(0, p[4], p[5], p[6], arg0);
    SCSetModel(r, p[4], p[5]);
    return r;
}
