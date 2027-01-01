/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct Nd { struct Nd *next; } Nd;
void func_002BE720(void *, void *, f32);
void shCharacterStayModelScale(s8 *dp) {
    f32 s = M2C_FIELD(dp, f32 *, 0x80);
    s8 *p = M2C_FIELD(dp, s8 **, 0);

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
