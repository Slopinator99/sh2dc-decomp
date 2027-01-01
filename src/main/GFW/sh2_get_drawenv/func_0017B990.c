/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern s8 D_002D6C90[];
extern f32 D_002D6CC0, D_002D6CC4, D_002D6CC8, D_002D6CCC;
s32 func_00183E20(void);
void func_00183E50(V4 *, V4 *, V4 *);
void func_00111A00(V4 *, V4 *);
void func_002BDE38(V4 *, V4 *);
void func_0017BB50(V4 *, V4 *);
void func_00183E30(V4 *);
void func_0017B990(V4 *a, V4 *b, V4 *c, f32 *d, s32 e) {
    V4 p;
    V4 q;
    V4 t;

    if (e) {
        if (func_00183E20()) {
            func_00183E50(&p, &q, c);
        } else {
            func_00111A00(&p, &q);
            func_002BDE38(c, (V4 *)D_002D6C90);
        }
        func_002BDE38(a, &p);
        func_002BDE38(b, &q);
    } else {
        if (func_00183E20()) {
            func_00183E50(a, b, c);
        } else {
            func_0017BB50(a, b);
            func_002BDE38(c, (V4 *)D_002D6C90);
        }
    }
    if (func_00183E20()) {
        func_00183E30(&t);
        d[0] = t.y;
        d[1] = t.w;
        d[2] = t.x;
        d[3] = t.z;
    } else {
        t.x = D_002D6CC4;
        t.y = D_002D6CCC;
        t.z = D_002D6CC0;
        t.w = D_002D6CC8;
        func_002BDE38((V4 *)d, &t);
    }
}
