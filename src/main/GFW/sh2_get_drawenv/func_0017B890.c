/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern f32 D_002D6CC0, D_002D6CC4, D_002D6CC8, D_002D6CCC;
s32 func_00183E20(void);
void func_0017BB50(s32, s32);
void func_00183E30(V4 *);
void func_00111A00(s32, s32);
void func_002BDE38(V4 *, V4 *);
s32 func_001BDA30(void);
void func_001119D0(V4 *, s32);
void func_0017B890(s32 a, s32 b, V4 *out) {
    V4 t;

    if (func_00183E20()) {
        func_0017BB50(a, b);
        func_00183E30(&t);
        out->x = t.y;
        out->y = t.w;
        out->z = t.x;
        out->w = t.z;
    } else {
        func_00111A00(a, b);
        if (!func_001BDA30()) {
            func_001119D0(&t, b);
        }
        t.x = D_002D6CC4;
        t.y = D_002D6CCC;
        t.z = D_002D6CC8;
        t.w = D_002D6CC0;
    }
    func_002BDE38(out, &t);
}
