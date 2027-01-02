/* CFLAGS: -O2,p */
/* GetBehindAngelaFlameIndex: the original name, found by its place between known functions and by its code */
/* 002189D0..00218A90 (src/Effect/ef_flame.c): four helpers with no beta debug names, between TinyFlameZSort and
 * EFCTFlameChangeCamera. The first two are static: TinyFlameZSort2 keeps its second argument in $a1 across the call,
 * which mwcc only does when the callee is a static function defined earlier in the same file. DrawFlame (still asm)
 * also calls GetBehindAngelaFlameIndex; tools/link.py gives static helpers an address symbol for such callers. */
#include "types.h"

extern unsigned short D_011DD088;
extern unsigned short D_011DD090;
extern float behind_angela_flame_life_time_buf[];
extern f32 D_011DD0E0[][4];

static int GetBehindAngelaFlameIndex(int no) {
    return no - D_011DD090;
}

static int GetBehindAngelaFlameSortIndex(int no) {
    return (D_011DD088 - GetBehindAngelaFlameIndex(no)) + -1;
}

void TinyFlameZSort2(int no, f32 *out) {
    register f32 *s;
    register f32 *d;

    d = out;
    s = D_011DD0E0[GetBehindAngelaFlameSortIndex(no)];
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
}

float GetBehindAngelaFlameLifeTimer(int no) {
    return behind_angela_flame_life_time_buf[GetBehindAngelaFlameSortIndex(no)];
}
