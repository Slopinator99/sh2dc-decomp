/* CFLAGS: -O2,p */
/* efRainDropDrawSpray (src/Effect/ef_rain.c, beta debug symbols) */
#include "saigo_as_2001.h"
#include "version.h"
typedef struct {
    float a[4];             /* 0x00 */
    float b[4];             /* 0x10 */
    unsigned char col[4];   /* 0x20 */
} Line;
typedef struct {
    int count;              /* 0x000 */
    char pad004[0x12C];
    float pt[4][4];         /* 0x130 */
} Spray;
void efRainDropDrawLINE(Line *l);

int efRainDropDrawSpray(Spray *o) {
    Line l;
    int i;
    register Line *p;
    register float *s;
    register float *d;

    l.col[0] = 0xFF;
    l.col[1] = 0xFF;
    l.col[2] = 0xFF;
    l.col[3] = 0xFF;
    i = 0;
    while (i < 4) {
        p = &l;
        s = o->pt[i];
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(p)
            ASM_REORDER
        }
        d = l.b;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        l.b[1] -= 10.0f;
        efRainDropDrawLINE(p);
        i++;
#ifndef VERSION_2001
        asm { nop }
#endif
    }
    if (o->count != 0) {
        o->count--;
        return 0;
    }
    return 1;
}
