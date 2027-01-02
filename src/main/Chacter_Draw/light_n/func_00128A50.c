/* CFLAGS: -O2,p */
/* CalcInfluence (src/Chacter_Draw/light_n.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

extern void *D_0064FD94;
void sceVu0SubVector(f32 *, f32 *, f32 *);
f32 sceVu0InnerProduct(f32 *, f32 *);
f32 sqrtf(f32);
f32 ktClampFloat(f32, f32, f32);
s32 sh2gfw_Get_ChrClip_FLG(void);
s32 sh2gfw_Check_ClipOKChar(void *);
static inline f32 clampMM(f32 x_, f32 lo_, f32 hi_) {
    register f32 x = x_;
    register f32 lo = lo_;
    register f32 hi = hi_;
    asm {
        ASM_NOREORDER
        max.s x, x, lo
        min.s x, x, hi
        ASM_REORDER
    }
    return x;
}

void CalcInfluence(Light *p, f32 *pos, f32 r) {
    VuVec v;
    f32 k;
    f32 d;

    switch (p->kind) {
    case 0:
        p->influence = 0.0f;
        p->influence2 = 0.0f;
        break;
    case 1:
        p->inf_fac = 0.2f * p->color[1];
    case 4:
        p->influence = p->intensity;
        p->influence2 = p->intensity2;
        break;
    case 2:
    case 3:
        sceVu0SubVector(v, pos, p->pos);
        d = sqrtf(sceVu0InnerProduct(v, v)) - r;
        k = ktClampFloat(p->f_b + p->f_a * d, 0.0f, 1.0f);
        p->inf_fac = k;
        if (sh2gfw_Get_ChrClip_FLG() == 0 || sh2gfw_Check_ClipOKChar(D_0064FD94) == 0) {
            k = 1.0f;
        }
        if (p->kind == 3) {
            vuNormalize(v, v);
            d = vuInnerProductN(v, p->dir);
            p->inf_fac *= clampMM(p->s_b + p->s_a * d, 0.0f, 1.0f);
        }
        p->influence = p->intensity * k;
        p->influence2 = p->intensity2 * k;
        break;
    }
}
