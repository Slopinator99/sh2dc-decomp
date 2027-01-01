/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
typedef struct Nd { struct Nd *next; } Nd;
void func_002BE720(void *, void *, f32);
void shCharacterStayModelScale(shAnime3d *dp) {
    f32 s = dp->scale;
    s8 *p = (s8 *)dp->top;

    while (p != NULL) {
        func_002BE720(p + 0x10, p + 0x10, s);
        func_002BE720(p + 0x20, p + 0x20, s);
        func_002BE720(p + 0x30, p + 0x30, s);
        func_002BE720(p + 0x60, p + 0x60, s);
        func_002BE720(p + 0x70, p + 0x70, s);
        func_002BE720(p + 0x80, p + 0x80, s);
        p = *(s8 **)p;
    }
}
