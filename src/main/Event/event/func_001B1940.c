/* CFLAGS: -O2,p */
/* EventCheckLookLine (src/Event/event.c) */
#include "types.h"

typedef struct { f32 position_0, position_1, position_2, position_3; f32 interest_0, interest_1, interest_2, interest_3; f32 roll; } Line;
s32 EventCheckLookLine(Line *line, f32 x0, f32 z0, f32 x1, f32 z1) {
    Line c = *line;
    register s32 r = 0;

    asm {
        .set noreorder
        lwc1 f7, c.interest_0
        lwc1 f8, c.interest_1
        lwc1 f1, c.position_0
        lwc1 f2, c.position_2
        nop
        sub.s f0, f0, f0
        sub.s f12, f12, f1
        sub.s f13, f13, f2
        sub.s f14, f14, f1
        sub.s f15, f15, f2
        mul.s f1, f12, f8
        mul.s f2, f13, f7
        mul.s f3, f14, f8
        mul.s f4, f15, f7
        sub.s f1, f1, f2
        sub.s f5, f15, f13
        sub.s f3, f3, f4
        sub.s f6, f14, f12
        c.le.s f1, f0
        bc1t end
        c.le.s f0, f3
        bc1t end
        mul.s f1, f12, f5
        mul.s f2, f13, f6
        sub.s f3, f7, f12
        sub.s f4, f8, f13
        sub.s f1, f1, f2
        mul.s f3, f3, f5
        mul.s f4, f4, f6
        c.le.s f1, f0
        bc1t end
        sub.s f3, f3, f4
        c.le.s f3, f0
        bc1t end
        nop
        addi r, r, 0x1
    end:
        .set reorder
    }
    return r;
}
