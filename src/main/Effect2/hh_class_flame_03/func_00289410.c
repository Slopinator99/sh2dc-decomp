/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_flame_03.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
s32 rand(void); void func_002BDE38(f32 *, f32 *); f32 func_002BDC20(f32 *, f32 *);
#define rnd(n) (rand() % (n) - ((n) >> 1))
void func_00289410(HH_Object_Flame_03_Particle *p, Flame_Initialize_Parameter *q) {
    f32 len;
    f32 ra;
    len = 0.5f * (q->Length_Max[0] + q->Length_Max[2]);
    if (q->Flag[0]) {
        len = q->Length_Max[0];
    }
    if (q->Flag[1]) {
        len = q->Length_Max[1];
    }
    if (q->Flag[2]) {
        len = q->Length_Max[2];
    }
    len *= len;
    p->Location[0] = rnd(q->Length_Max[0]);
    p->Location[1] = rnd(q->Length_Max[1]);
    p->Location[2] = rnd(q->Length_Max[2]);
    p->Verocity_0[0] = rnd(q->Verocity_0[0]);
    p->Verocity_0[1] = rnd(q->Verocity_0[1]);
    p->Verocity_0[2] = rnd(q->Verocity_0[2]);
    p->Verocity_0[3] = -2450.0f * q->Gravity_Suppress_Coff;
    func_002BDE38(p->RGBA, q->RGBA);
    p->Time = 0.0f;
    p->Scale = q->Base_Scale;
    p->Convergence_Coff = q->Convergence_Coff;
    p->Texture_Kind = rand() & 0x3F;
    ra = func_002BDC20(p->Location, p->Location) / len;
    if (ra > 1.0f) {
        ra = 1.0f;
    }
    p->Life_Time = q->Base_Time + q->Rand_Time_Width * (1.0f - ra);
}
