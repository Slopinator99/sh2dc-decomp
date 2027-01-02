/* CFLAGS: -O2,p */
/* DATA: 0x2D1E70 */
#include "types.h"
#include "sub_character.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 m[4][4]; } M; typedef union { M i; f32 m[4][4]; } Mu; 
typedef struct { s8 p[0x10]; M m; } Sk; 
extern f32 D_003FF760, D_003FF768, D_002D1E80; extern Vec4Xyzw D_003FF840, D_003FF850;
s32 padAlwaysZero1D0710(void); SubCharacter *shCharacterGetSubCharacter(s32, s64); void sceVu0ApplyMatrix(Vec4Xyzw *, Mu *, Vec4Xyzw *); void sceVu0Normalize(Vec4Xyzw *, Vec4Xyzw *);
static inline void cpv(register Vec4Xyzw *s, register Vec4Xyzw *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void shGetJamesLightPos_Calc_Hand(void) {
    f32 xv;
    f32 yv;
    f32 zv;
    SubCharacter *p;
    Sk *top;
    Mu lw;
    Mu lm;
    Vec4Xyzw p0;
    Vec4Xyzw p1;
    f32 jl[4] = { 0.0f, 500.0f, 0.0f, 0.0f };
    padAlwaysZero1D0710();
    xv = -15.0f;
    yv = 0.0f;
    zv = 13.0f;
    p = shCharacterGetSubCharacter(0x418, -1);
    if (p == 0) {
        p = shCharacterGetSubCharacter(0x705, -1);
    }
    if (p) {
        top = (Sk *)p->sk_top;
        lw.i = (*(M *)(ShMtx4 *)&p->mat);
        lm.i = top->m;
        lm.m[3][0] = lm.m[3][1] = lm.m[3][2] = 0.0f;
        lm.m[3][3] = 1.0f;
        p0.x = xv;
        p0.y = yv;
        p0.z = zv;
        p0.w = 0.0f;
        sceVu0ApplyMatrix(&p0, &lm, &p0);
        p0.x += ((Mu *)&top->m)->m[3][0];
        p0.y += ((Mu *)&top->m)->m[3][1];
        p0.z += ((Mu *)&top->m)->m[3][2];
        p0.w = ((Mu *)&top->m)->m[3][3];
        {
            Mu * h1 = &lw;
            Vec4Xyzw * h2 = &p0;
            sceVu0ApplyMatrix(&D_003FF840, h1, h2);
        }
        p1.x = D_003FF760;
        p1.y = D_003FF768;
        p1.z = D_002D1E80;
        p1.w = 0.0f;
        sceVu0ApplyMatrix(&p1, &lm, &p1);
        p1.x += ((Mu *)&top->m)->m[3][0];
        p1.y += ((Mu *)&top->m)->m[3][1];
        p1.z += ((Mu *)&top->m)->m[3][2];
        p1.w = 1.0f;
        cpv(&p1, &D_003FF850);
        {
            Mu * h41 = &lw;
            sceVu0ApplyMatrix(&D_003FF850, h41, &D_003FF850);
        }
        D_003FF850.x = D_003FF850.x - D_003FF840.x;
        D_003FF850.y = D_003FF850.y - D_003FF840.y;
        D_003FF850.z = D_003FF850.z - D_003FF840.z;
        sceVu0Normalize(&D_003FF850, &D_003FF850);
    }
}
