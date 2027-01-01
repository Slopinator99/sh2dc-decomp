/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *sh2gfw_Get_pMD();
void sh2gfw_Change_TexBody(s32, void *);
extern char Env_ctl[];

void sh2gfw_SetNoise_CharaTexture(void) {
    u32 i;
    s8 *q;
    s32 *p;

    p = sh2gfw_Get_pMD();
    if (p != NULL) {
        q = (s8 *)p[3];
        for (i = 0; i < M2C_FIELD(q, u32 *, 8); i++) {
            sh2gfw_Change_TexBody(p[i + 0x1F], Env_ctl);
        }
    }
}
