/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

s32 func_001B8E10();
s32 func_0024B9D0(void *, void *);
typedef struct { s32 a; s32 b; s32 c; s8 pad[52]; } P;
typedef struct { s32 id; s32 v; } E;
extern E D_0039D980[];
extern s32 D_011F68F0;

void func_0025C0A0(void) {
    u32 i;
    P sp30;
    s32 temp_s1;

    temp_s1 = func_001B8E10();
    for (i = 0; i < V2001(0x19, 0x18); i++) {
        if (temp_s1 == D_0039D980[i].id) {
            sp30.a = D_0039D980[i].v;
            sp30.b = 0;
            sp30.c = 0;
            func_0024B9D0(&D_011F68F0, &sp30);
        }
    }
}
