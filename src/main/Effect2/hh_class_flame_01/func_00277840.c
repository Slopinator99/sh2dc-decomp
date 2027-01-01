/* CFLAGS: -O2,p */
/* Particle_Motion (src/Effect2/hh_class_flame_01.c, beta debug symbols, exact) */
#include "Effect2/hh_class_flame_01.h"
#include "sh2_types.h"
void func_002775A0(HH_Object_Flame_01_Particle *p, Flame_Initialize_Parameter *c, void *o);
void func_002779D0(HH_Object_Flame_01_Particle *p, void *o);
void func_002BDDF0(void *d, void *s, float f);

void func_00277840(HH_Object_Flame_01_Particle *p, Flame_Initialize_Parameter *c, void *o, float scale) {
    float rise;
    float b;
    float a;
    float inv;

    if (p->Time > p->Life_Time) {
        func_002775A0(p, c, o);
        p->Life_Time *= scale;
        func_002BDDF0(p, p, scale);
    }
    rise = 0.25f * p->Life_Time;
    inv = 1.0f / p->Life_Time;
    b = 1.0f - p->Time * inv;
    if (p->Time < rise) {
        a = p->Time / rise;
    } else {
        a = 1.0f - 1.3333334f * (inv * (p->Time - rise));
    }
    func_002779D0(p, o);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff = p->Convergence_Coff + c->Convergence_Coff_Sub;
    }
    p->Time += 0.033333335f;
    p->RGBA[3] = scale * (c->Base_Alpha * a);
    p->Scale = scale * (c->Base_Scale * b);
}
