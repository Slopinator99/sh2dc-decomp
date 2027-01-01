/* CFLAGS: -O2,p */
/* DATA: 0x2D1E70 */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 m[4][4]; } M; typedef union { M i; f32 m[4][4]; } Mu; typedef struct { f32 x, y, z, w; } F4;
typedef struct { s8 p[0x10]; M m; } Sk; 
extern f32 D_003FF760, D_003FF768, D_002D1E80; extern F4 D_003FF840, D_003FF850;
s32 func_001D0710(void); SubCharacter *func_0011ED60(s32, s64); void func_002BDB88(F4 *, Mu *, F4 *); void func_002BDC48(F4 *, F4 *);
static inline void cpv(register F4 *s, register F4 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void func_00112180(void) {
    f32 xv;
    f32 yv;
    f32 zv;
    SubCharacter *p;
    Sk *top;
    Mu lw;
    Mu lm;
    F4 p0;
    F4 p1;
    f32 jl[4] = { 0.0f, 500.0f, 0.0f, 0.0f };
    func_001D0710();
    xv = -15.0f;
    yv = 0.0f;
    zv = 13.0f;
    p = func_0011ED60(0x418, -1);
    if (p == 0) {
        p = func_0011ED60(0x705, -1);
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
        func_002BDB88(&p0, &lm, &p0);
        p0.x += ((Mu *)&top->m)->m[3][0];
        p0.y += ((Mu *)&top->m)->m[3][1];
        p0.z += ((Mu *)&top->m)->m[3][2];
        p0.w = ((Mu *)&top->m)->m[3][3];
        {
            Mu * h1 = &lw;
            F4 * h2 = &p0;
            func_002BDB88(&D_003FF840, h1, h2);
        }
        p1.x = D_003FF760;
        p1.y = D_003FF768;
        p1.z = D_002D1E80;
        p1.w = 0.0f;
        func_002BDB88(&p1, &lm, &p1);
        p1.x += ((Mu *)&top->m)->m[3][0];
        p1.y += ((Mu *)&top->m)->m[3][1];
        p1.z += ((Mu *)&top->m)->m[3][2];
        p1.w = 1.0f;
        cpv(&p1, &D_003FF850);
        {
            Mu * h41 = &lw;
            func_002BDB88(&D_003FF850, h41, &D_003FF850);
        }
        D_003FF850.x = D_003FF850.x - D_003FF840.x;
        D_003FF850.y = D_003FF850.y - D_003FF840.y;
        D_003FF850.z = D_003FF850.z - D_003FF840.z;
        func_002BDC48(&D_003FF850, &D_003FF850);
    }
}
