/* CFLAGS: -O1,p */
#include "types.h"

#define NULL ((void *)0)
void *sh2gfw_Get_pMD();
void sh2gfw_Change_TexBody(s32, void *);
extern char Env_ctl[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ u32 texnum;
} TexHeader;
void sh2gfw_SetNoise_CharaTexture(void) {
    u32 i;
    TexHeader *q;
    s32 *p;

    p = sh2gfw_Get_pMD();
    if (p != NULL) {
        q = (TexHeader *)p[3];
        for (i = 0; i < q->texnum; i++) {
            sh2gfw_Change_TexBody(p[i + 0x1F], Env_ctl);
        }
    }
}
