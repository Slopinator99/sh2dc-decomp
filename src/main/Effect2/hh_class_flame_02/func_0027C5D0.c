/* CFLAGS: -O2,p */
/* Flame02_MoveParticle: a name of ours, the original name is not known */
#include "types.h"
#include "Effect2/hh_class_flame_02.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
void Flame02_InitParticle(HH_Object_Flame_02_Particle *, Flame_Initialize_Parameter *, f32 *); void Flame02_CalcLocation(HH_Object_Flame_02_Particle *, f32 *);
void Flame02_MoveParticle(HH_Object_Flame_02_Particle *p, Flame_Initialize_Parameter *i, f32 *pos) {
    f32 pre;
    f32 alpha;
    f32 scale;
    f32 rev;

    if (p->Time > p->Life_Time) {
        Flame02_InitParticle(p, i, pos);
    }
    pre = 0.25f * p->Life_Time;
    rev = 1.0f / p->Life_Time;
    scale = 1.0f - p->Time * rev;
    if (p->Time < pre) {
        alpha = p->Time / pre;
    } else {
        alpha = 1.0f - 1.3333334f * (rev * (p->Time - pre));
    }
    Flame02_CalcLocation(p, pos);
    if (p->Convergence_Coff > 0.0f) {
        p->Convergence_Coff += i->Convergence_Coff_Sub;
    }
    p->Time += 1.0f / 30.0f;
    p->RGBA[3] = i->Base_Alpha * alpha;
    p->Scale = i->Base_Scale * scale;
}
