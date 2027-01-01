/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 func_0025D940();
extern s32 D_003D25E8;
extern s32 D_003D25F0;
typedef struct { s8 pad[V2001(0x2B4E8, 0x1FB48)]; s32 a; s32 b; } W;
extern W *D_011F3300;
extern s32 D_0137AE80;
extern s32 D_0138EE80;

void func_0022F5B0(void) {
    D_011F3300->a = func_0025D940(&D_003D25E8, (s8 *)&D_0137AE80);
    D_011F3300->b = func_0025D940(&D_003D25F0, (s8 *)&D_0138EE80);
}
