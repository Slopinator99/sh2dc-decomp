/* CFLAGS: -O2,p */
/* handler_endimage (src/movie/pss_disp.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 x0; } VoBuf;
extern s32 D_01222F18;
extern s32 D_01222EBC;
extern VoBuf D_01223360;
void clearFinish(void);
void voBufDecCount(VoBuf *);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 handler_endimage(void) {
    clearFinish();
    if (D_01222F18 != 0) {
        voBufDecCount(&D_01223360);
        D_01222F18 = 0;
        D_01222EBC++;
    }
    exitHandler();
    return 0;
}
