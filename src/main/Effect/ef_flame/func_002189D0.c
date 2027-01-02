/* CFLAGS: -O2,p */
/* flameHistoryDistance: a name of ours, the original name is not known */
/* 002189D0..00218A90 (src/Effect/ef_flame.c): four helpers with no beta debug names, between TinyFlameZSort and
 * EFCTFlameChangeCamera. The first two are static: func_00218A20 keeps its second argument in $a1 across the call,
 * which mwcc only does when the callee is a static function defined earlier in the same file. DrawFlame (still asm)
 * also calls flameHistoryDistance; tools/link.py gives static helpers an address symbol for such callers. */
#include "types.h"

extern unsigned short D_011DD088;
extern unsigned short D_011DD090;
extern float behind_angela_flame_life_time_buf[];
extern f32 D_011DD0E0[][4];

static int flameHistoryDistance(int no) {
    return no - D_011DD090;
}

static int func_002189F0(int no) {
    return (D_011DD088 - flameHistoryDistance(no)) + -1;
}

void func_00218A20(int no, f32 *out) {
    register f32 *s;
    register f32 *d;

    d = out;
    s = D_011DD0E0[func_002189F0(no)];
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
}

float func_00218A60(int no) {
    return behind_angela_flame_life_time_buf[func_002189F0(no)];
}
