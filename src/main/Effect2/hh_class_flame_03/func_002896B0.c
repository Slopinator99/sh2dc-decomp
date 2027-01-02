/* CFLAGS: -O2,p */
/* Flame03_MoveParticle: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_flame_03.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void Flame03_InitParticle(); void sceVu0ScaleVector(HH_Object_Flame_03_Particle *, HH_Object_Flame_03_Particle *, f32); void Flame03_CalcLocation(HH_Object_Flame_03_Particle *, f32 *);
void Flame03_MoveParticle(HH_Object_Flame_03_Particle *p, Flame_Initialize_Parameter *i, f32 *pos, f32 ratio) {
    f32 pre;
    f32 alpha;
    f32 scale;
    f32 rev;

    if (p->Time > p->Life_Time) {
        Flame03_InitParticle(p, i, pos);
        p->Life_Time *= ratio;
        sceVu0ScaleVector(p, p, ratio);
    }
    pre = 0.25f * p->Life_Time;
    rev = 1.0f / p->Life_Time;
    scale = 1.0f - p->Time * rev;
    if (p->Time < pre) {
        alpha = p->Time / pre;
    } else {
        alpha = 1.0f - 1.3333334f * (rev * (p->Time - pre));
    }
    Flame03_CalcLocation(p, pos);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff += i->Convergence_Coff_Sub;
    }
    p->Time += 1.0f / 30.0f;
    p->RGBA[3] = ratio * (i->Base_Alpha * alpha);
    p->Scale = ratio * (i->Base_Scale * scale);
}
