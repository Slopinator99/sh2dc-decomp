/* CC: ee-gcc -O2 -G0 */
#include "version.h"
struct Ctx { char pad[0x13C]; int f13C; char p1[0x34]; int f174; int f178; char p2[8]; int f184; char p3[4]; int a[3]; int b[3]; };
#ifdef VERSION_2001
/* 2001 */
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B7438(void)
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
        mpeg_x18C[i] = func_002B6AE8(16);
        func_002B6AE8(1);
        mpeg_x198[i] = func_002B6AE8(16);
        func_002B6AE8(1);
    }
}
#else
int func_002B6AE8(struct Ctx *, int);
void func_002B7438(struct Ctx *c)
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
        c->a[i] = func_002B6AE8(c, 16);
        func_002B6AE8(c, 1);
        c->b[i] = func_002B6AE8(c, 16);
        func_002B6AE8(c, 1);
    }
}
#endif
