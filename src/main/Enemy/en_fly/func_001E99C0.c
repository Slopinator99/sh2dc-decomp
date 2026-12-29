/* CFLAGS: -O2,p */
/* flyInit (src/Enemy/en_fly.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
void enInitPath(f32 *, f32);
f32 shRandF(void);
void shQzero(void *, s32);
extern char D_01180D20[];
extern char D_01180D40[];
extern char D_01180FD0[];
extern f32 D_01180D54;
extern s32 D_01180F20;
extern s8 *D_01180F30;
extern f32 D_01180F34;
typedef struct { s8 p0[0x4]; f32 x4; } Arg0;
void flyInit(Arg0 *arg0) {
    shQzero(D_01180D20, 0x300);
    D_01180F30 = (s8 *)D_01180D20;
    vuCopyPoint(D_01180D40, arg0);
    D_01180D54 = 2.0f * (3.1415927f * (shRandF() - 0.5f));
    D_01180F20 = 0x100;
    enInitPath((f32 *)(&D_01180F34), D_01180D54);
    *(f32 *)D_01180FD0 = arg0->x4;
    *(s32 *)((s8 *)D_01180FD0 + 4) = 0;
    *(f32 *)((s8 *)D_01180FD0 + 8) = arg0->x4 - 500.0f;
    *(f32 *)((s8 *)D_01180FD0 + 0xC) = 500.0f + arg0->x4;
}
