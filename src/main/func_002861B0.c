/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00182BC0();
s32 func_001EA410();
s32 func_002448D0();
s32 func_00285B80();
s32 func_00285E50();
typedef struct { s32 x0; s32 x4; } Q;
typedef struct { s32 a; s8 pad[8]; Q *b; } E;
extern E D_003A8274[];

void func_002861B0(s32 arg0, s32 arg1) {
    Q *p;
    s32 t;

    if (func_00285E50(arg1) != 0) {
        t = D_003A8274[arg1].a;
        if ((t != 0) && (t != arg0)) {
            p = D_003A8274[arg1].b;
            if (p->x4 != 0) {
                func_001EA410("slot%d(%d) clear\n", arg1, p->x4);
                func_00182BC0(p->x4);
                func_00285B80(p->x4);
                func_002448D0(arg1);
            }
        }
    }
}
