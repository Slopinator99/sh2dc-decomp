/* Which parts of the map are in the picture (src/GFW/sh2gfw_viewclip.c). See port_functions.h. */
#include "port_functions.h"
#include "port_vu.h"

static f32 sideOf(const f32 *a, const f32 *b, const f32 *p) {
    return (p[2] - a[2]) * (b[0] - a[0]) - (b[2] - a[2]) * (p[0] - a[0]);
}
/* a-b and c-d cross, seen from above. On the PS2 this is a program on the vector unit (0x002C1E90). Only the signs count:
 * an end exactly on the other line has the sign of its zero. */
s32 segmentsCrossXZ(const f32 *a, const f32 *b, const f32 *c, const f32 *d) {
    return portIsNegative(sideOf(a, b, c) * sideOf(a, b, d)) && portIsNegative(sideOf(c, d, a) * sideOf(c, d, b));
}

/* Is the square q visible? 15: a corner is in the picture, 64: a side crosses the view triangle on the ground, 0: no.
 * The corners are in the order of a triangle strip. */
s32 sh2_ClipHitCheckSquare(f32 (*m)[4], f32 (*q)[4], f32 (*view)[4]) {
    static const u8 SIDES[4][2] = {{0, 1}, {0, 2}, {3, 1}, {3, 2}}, VIEW[3][2] = {{0, 1}, {0, 2}, {1, 2}};
    f32 c[4];
    int i, j;
    for (i = 0; i < 4; i++) {
        vuApplyMatrixPoint(c, m, q[i]);
        if (!(portClip(c) & 0x3F)) return 15;
    }
    for (i = 0; i < 4; i++)
        for (j = 0; j < 3; j++)
            if (segmentsCrossXZ(view[VIEW[j][0]], view[VIEW[j][1]], q[SIDES[i][0]], q[SIDES[i][1]])) return 64;
    return 0;
}
