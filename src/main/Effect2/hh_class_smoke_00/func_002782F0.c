/* Smoke00_Particle_Motion: the original name is static and used in several files, so the file stands in front of it */
/* Particle_Motion (src/Effect2/hh_class_smoke_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_smoke_00.h"

void Smoke00_InitParticle();
void Smoke00_Particle_Motion(HH_Object_Smoke_00_Particle* pParticle, Smoke_Initialize_Parameter* pParameter, float* Position);
void Smoke00_CalcLocation(HH_Object_Smoke_00_Particle* pParticle, float* Position);

void Smoke00_Particle_Motion(HH_Object_Smoke_00_Particle *pParticle, Smoke_Initialize_Parameter *pParameter, f32 *Position) {
    f32 temp_f1;
    f32 temp_f20;

    if (!(pParticle->Time <= pParticle->Life_Time)) {
        Smoke00_InitParticle(pParticle, pParameter);
    }
    temp_f20 = pParticle->Time / pParticle->Life_Time;
    Smoke00_CalcLocation(pParticle, Position);
    temp_f1 = pParticle->Convergence_Coff;
    if (!(temp_f1 <= 0.0f)) {
        pParticle->Convergence_Coff = temp_f1 + pParameter->Convergence_Coff_Sub;
    }
    pParticle->Time += 0.033333335f;
    pParticle->RGBA[3] = temp_f20 * pParameter->Base_Alpha;
    pParticle->Scale = temp_f20 * pParameter->Base_Scale;
}
