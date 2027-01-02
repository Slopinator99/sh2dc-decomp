/* CC: ee-gcc -O2 -G0 */
/* mpegCountRepeatFields: a name of ours, the original name is not known */
#include "version.h"
struct Ctx { char pad[0x13C]; int f13C; char p1[0x34]; int f174; int f178; char p2[8]; int f184; char p3[4]; int a[3]; int b[3]; };
#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void mpegCountRepeatFields(void)
{
    int i;
    int n;
    if (mpeg_x13C) {
        if (mpeg_x184)
            n = mpeg_x178 ? 3 : 2;
        else
            n = 1;
    } else {
        if (mpeg_x174 != 3)
            n = 1;
        else
            n = mpeg_x184 ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        mpeg_x18C[i] = mpegGetBits(16);
        mpegGetBits(1);
        mpeg_x198[i] = mpegGetBits(16);
        mpegGetBits(1);
    }
}
#else
int mpegGetBits(struct Ctx *, int);
void mpegCountRepeatFields(struct Ctx *c)
{
    int i;
    int n;

    if (c->f13C) {
        if (c->f184)
            n = c->f178 ? 3 : 2;
        else
            n = 1;
    } else {
        if (c->f174 != 3)
            n = 1;
        else
            n = c->f184 ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        c->a[i] = mpegGetBits(c, 16);
        mpegGetBits(c, 1);
        c->b[i] = mpegGetBits(c, 16);
        mpegGetBits(c, 1);
    }
}
#endif
