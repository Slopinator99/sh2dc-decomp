/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_flame_02.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void func_0027C330(HH_Object_Flame_02_Particle *, Flame_Initialize_Parameter *, f32 *); void func_0027C730(HH_Object_Flame_02_Particle *, f32 *);
void func_0027C5D0(HH_Object_Flame_02_Particle *p, Flame_Initialize_Parameter *i, f32 *pos) {
    f32 pre;
    f32 alpha;
    f32 scale;
    f32 rev;

    if (p->Time > p->Life_Time) {
        func_0027C330(p, i, pos);
    }
    pre = 0.25f * p->Life_Time;
    rev = 1.0f / p->Life_Time;
    scale = 1.0f - p->Time * rev;
    if (p->Time < pre) {
        alpha = p->Time / pre;
    } else {
        alpha = 1.0f - 1.3333334f * (rev * (p->Time - pre));
    }
    func_0027C730(p, pos);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff += i->Convergence_Coff_Sub;
    }
    p->Time += 1.0f / 30.0f;
    p->RGBA[3] = i->Base_Alpha * alpha;
    p->Scale = i->Base_Scale * scale;
}
