/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; f32 x[4]; } O;
void func_002BDB88(s32, f32 *, f32 *);
void func_002BDEB0(f32 *);

void func_0028BD80(O *arg0, f32 f, s32 arg1, s32 arg2) {
    f32 m[16];

    func_002BDEB0(m);
    m[0] = f;
    m[5] = f;
    m[10] = f;
    m[13] = f * f;
    m[15] = 0.0f;
    func_002BDB88(arg2, m, arg0->x);
}
