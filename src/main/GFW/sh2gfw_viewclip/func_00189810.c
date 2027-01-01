/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void func_002BDDF0(f32 *, f32 *, f32);
void func_002BDDA8(f32 *, f32 *, f32 *);
void func_002BDE80(s32 *, f32 *);
void sh2gfw_get_blockORIGIN(f32 (*v)[4], f32 *out) {
    s32 iv[4] __attribute__((aligned(16)));
    s32 i, x, z;
    func_002BDDF0(out, out, 0.0f);
    for (i = 0; i < 4; i++) {
        func_002BDDA8(out, out, v[i]);
    }
    func_002BDDF0(out, out, 0.25f);
    func_002BDE80(iv, out);
    i = iv[0] / 20000;
    z = iv[2] / 20000;
    if (iv[0] < 0) {
        i--;
    }
    if (iv[2] < 0) {
        z--;
    }
    out[0] = 20000.0f * i;
    out[1] = 0.0f;
    out[2] = 20000.0f * z;
    out[3] = 1.0f;
}
