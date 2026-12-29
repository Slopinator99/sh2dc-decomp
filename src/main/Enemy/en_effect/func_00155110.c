/* CFLAGS: -O2,p */
/* enEfctSetTYU2D (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
#define SETROT(t, s) asm { lq t7, 0(s) ; sq t7, 0x30(t) }
#else
#define SETROT(t, s) vuCopy(t + 0x30, s)
#endif
char *shTSKSetTask(void (*)(void), int);
void enEfctMoveTYU2D(void);
void enEfctSetTYU2D(void *pos, register void *rot)
{
    register char *t = shTSKSetTask(enEfctMoveTYU2D, 5);
    if (t) {
        *(int *)(t + 0x10) = 0x20;
        vuCopyPoint(t + 0x20, pos);
        *(float *)(t + 0x24) -= 10.0f;
        SETROT(t, rot);
    }
}
