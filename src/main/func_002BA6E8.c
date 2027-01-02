/* CC: ee-gcc -O2 -G0 */
/* mpegInitWork: a name of ours, the original name is not known */
#include "version.h"
typedef struct { char pad[0x590]; unsigned int refs0, coef0; char pad2[0x138]; unsigned int refs1, coef1; char pad3[0x138]; int mbIndex; } T;
void mpegIpuSetMpeg1(int);
#ifdef VERSION_2001
/* 2001 */
typedef struct { char *a, *b; unsigned int r[78]; } Mb2;
#define MPEG_B Mb2
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegIpuSetMpeg1(int);
void mpegInitWork(void)
{
    mpegIpuSetMpeg1(1);
    mpeg_b[0].a = (char *)mpeg_spr;
    mpeg_b[0].b = (char *)(mpeg_spr + 0x1800);
    /* the second pair is written as plain numbers: with pointers here too, the stores come out in another order */
    *(unsigned int *)&mpeg_b[1].a = mpeg_spr + 0x1B00;
    *(unsigned int *)&mpeg_b[1].b = mpeg_spr + 0x3300;
    mpeg_mbIndex = 0;
}
#else
void mpegInitWork(T *p)
{
    unsigned int spr = 0x70000000;

    mpegIpuSetMpeg1(1);
    p->refs0 = spr;
    p->coef0 = spr + 0x1800;
    p->refs1 = spr + 0x1B00;
    p->coef1 = spr + 0x3300;
    p->mbIndex = 0;
}
#endif
