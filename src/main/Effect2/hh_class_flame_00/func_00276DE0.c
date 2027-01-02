/* CFLAGS: -O2,p */
/* Flame00_Particle_Motion: the original name is static and used in several files, so the file stands in front of it */
/* Particle_Motion (src/Effect2/hh_class_flame_00.c, beta debug symbols, exact) */
#include "Effect2/hh_class_flame_00.h"
#include "sh2_types.h"
void Flame00_InitParticle(HH_Object_Flame_00_Particle *p, Flame_Initialize_Parameter *c, void *o);
void Flame00_CalcLocation(HH_Object_Flame_00_Particle *p, void *o);

void Flame00_Particle_Motion(HH_Object_Flame_00_Particle *p, Flame_Initialize_Parameter *c, void *o) {
    float rise;
    float b;
    float a;
    float inv;

    if (p->Time > p->Life_Time) {
        Flame00_InitParticle(p, c, o);
    }
    rise = 0.25f * p->Life_Time;
    inv = 1.0f / p->Life_Time;
    b = 1.0f - p->Time * inv;
    if (p->Time < rise) {
        a = p->Time / rise;
    } else {
        a = 1.0f - 1.3333334f * (inv * (p->Time - rise));
    }
    Flame00_CalcLocation(p, o);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff = p->Convergence_Coff + c->Convergence_Coff_Sub;
    }
    p->Time += 0.033333335f;
    p->RGBA[3] = c->Base_Alpha * a;
    p->Scale = c->Base_Scale * b;
}
