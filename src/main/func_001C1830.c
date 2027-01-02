/* CFLAGS: -O2,p */
/* fontSetColor: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"

typedef struct { s32 a; s32 b; } P2;
typedef union { V2001(__int128 q[9]; P2 p[18];, P2 p[17];) } Tab;
extern Tab D_002E4790;
extern s32 D_0116904C;
extern s32 D_01169050;

void fontSetColor(s32 arg0) {
    Tab t = D_002E4790;

    D_0116904C = t.p[arg0].a;
    D_01169050 = t.p[arg0].b;
}
