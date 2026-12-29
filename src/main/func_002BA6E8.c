/* CC: ee-gcc -O2 -G0 */
#include "version.h"
typedef struct { char pad[0x590]; unsigned int x590, x594; char pad2[0x138]; unsigned int x6D0, x6D4; char pad3[0x138]; int x810; } T;
void func_002B5418(int);
#ifdef VERSION_2001
/* 2001 */
typedef struct { char *a, *b; unsigned int r[78]; } Mb2;
#define MPEG_B Mb2
#define MPEG_CTX void
#include "mpeg_2001.h"
void func_002B5418(int);
void func_002BA6E8(void)
{
    func_002B5418(1);
    mpeg_b[0].a = (char *)mpeg_spr;
    mpeg_b[0].b = (char *)(mpeg_spr + 0x1800);
    /* the second pair is written as plain numbers: with pointers here too, the stores come out in another order */
    *(unsigned int *)&mpeg_b[1].a = mpeg_spr + 0x1B00;
    *(unsigned int *)&mpeg_b[1].b = mpeg_spr + 0x3300;
    mpeg_x810 = 0;
}
#else
void func_002BA6E8(T *p)
{
    unsigned int spr = 0x70000000;

    func_002B5418(1);
    p->x590 = spr;
    p->x594 = spr + 0x1800;
    p->x6D0 = spr + 0x1B00;
    p->x6D4 = spr + 0x3300;
    p->x810 = 0;
}
#endif
