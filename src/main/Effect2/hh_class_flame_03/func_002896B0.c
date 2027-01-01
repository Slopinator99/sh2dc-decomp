/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_flame_03.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void func_00289410(); void func_002BDDF0(HH_Object_Flame_03_Particle *, HH_Object_Flame_03_Particle *, f32); void func_00289840(HH_Object_Flame_03_Particle *, f32 *);
void func_002896B0(HH_Object_Flame_03_Particle *p, Flame_Initialize_Parameter *i, f32 *pos, f32 ratio) {
    f32 pre;
    f32 alpha;
    f32 scale;
    f32 rev;

    if (p->Time > p->Life_Time) {
        func_00289410(p, i, pos);
        p->Life_Time *= ratio;
        func_002BDDF0(p, p, ratio);
    }
    pre = 0.25f * p->Life_Time;
    rev = 1.0f / p->Life_Time;
    scale = 1.0f - p->Time * rev;
    if (p->Time < pre) {
        alpha = p->Time / pre;
    } else {
        alpha = 1.0f - 1.3333334f * (rev * (p->Time - pre));
    }
    func_00289840(p, pos);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff += i->Convergence_Coff_Sub;
    }
    p->Time += 1.0f / 30.0f;
    p->RGBA[3] = ratio * (i->Base_Alpha * alpha);
    p->Scale = ratio * (i->Base_Scale * scale);
}
