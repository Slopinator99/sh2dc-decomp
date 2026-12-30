/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32;
s32 func_0024C060();

typedef struct { s8 p0[0x20]; s32 x20; } Arg0;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void addShadow(void *p, s32 o, s8 *q) {
    func_0024C060(p, o, q + 0x1C);
}
#endif
void func_0014AA70(Arg0 *arg0) {
    VuVec sp10;

    vuCopyPoint(sp10, (s8 *)(arg0->x20 + 0x20));
    sp10[1] -= 3.0f;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
    addShadow(sp10, arg0->x20, (s8 *)arg0);
#else
    func_0024C060(sp10, arg0->x20, (s8 *)arg0 + 0x1C);
#endif
}
