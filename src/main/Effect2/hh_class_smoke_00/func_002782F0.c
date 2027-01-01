/* Particle_Motion (src/Effect2/hh_class_smoke_00.c, beta debug symbols, exact) */
#include "types.h"

typedef struct HH_Object_Smoke_00_Particle HH_Object_Smoke_00_Particle;
typedef struct Smoke_Initialize_Parameter Smoke_Initialize_Parameter;
struct HH_Object_Smoke_00_Particle
{
	float Location[4];
	float Verocity_0[4];
	float RGBA[4];
	float Time;
	float Scale;
	float Convergence_Coff;
	float Life_Time;
	unsigned int Texture_Kind;
};
struct Smoke_Initialize_Parameter
{
	unsigned int ParticleDraw_Num;
	unsigned int Flag[3];
	float Convergence_Coff;
	float Convergence_Coff_Sub;
	float Gravity_Suppress_Coff;
	float Base_Alpha;
	float Base_Scale;
	float Base_Time;
	float Rand_Time_Width;
	int Verocity_0[4];
	int Length_Max[4];
	float RGBA[4];
};
void func_00278040();
void func_002782F0(HH_Object_Smoke_00_Particle* pParticle, Smoke_Initialize_Parameter* pParameter, float* Position);
void func_002783D0(HH_Object_Smoke_00_Particle* pParticle, float* Position);

void func_002782F0(HH_Object_Smoke_00_Particle *pParticle, Smoke_Initialize_Parameter *pParameter, f32 *Position) {
    f32 temp_f1;
    f32 temp_f20;

    if (!(pParticle->Time <= pParticle->Life_Time)) {
        func_00278040(pParticle, pParameter);
    }
    temp_f20 = pParticle->Time / pParticle->Life_Time;
    func_002783D0(pParticle, Position);
    temp_f1 = pParticle->Convergence_Coff;
    if (!(temp_f1 <= 0.0f)) {
        pParticle->Convergence_Coff = temp_f1 + pParameter->Convergence_Coff_Sub;
    }
    pParticle->Time += 0.033333335f;
    pParticle->RGBA[3] = temp_f20 * pParameter->Base_Alpha;
    pParticle->Scale = temp_f20 * pParameter->Base_Scale;
}
