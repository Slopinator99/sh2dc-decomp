/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_blood_04.h"

void func_002BDB88(s32, f32 *, f32 *);
void func_002BDEB0(f32 *);

void func_002879D0(HH_Object_Blood_04 *arg0, f32 f, s32 arg1, s32 arg2) {
    f32 m[16];

    func_002BDEB0(m);
    m[0] = f;
    m[5] = f;
    m[10] = f;
    m[13] = f * f;
    m[15] = 0.0f;
    func_002BDB88(arg2, m, arg0->Verocity_0);
}
