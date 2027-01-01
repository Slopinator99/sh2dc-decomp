/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef union { f32 f[4]; u128 q; } V; typedef struct { V p0; V pos; V p20; f32 t, len, h, w; V col; } SM; typedef struct { SM s[16]; } SO; typedef struct { s8 p[8]; f32 h, w; s8 p10[0x44]; s32 vb; } EO;
void SetSmokeDiffusionParam(V *); f32 shSway1f(f32, f32); f32 shRandF(void); void SetSmokeSpeed(V *); f32 shSinF(f32); void RenewSmokePos(V *); void SetSmokeVertex(V *, f32, f32, V *, s32);
static inline void zr(register SM *p) {
    asm { sq zero, 0x40(p) }
}
void DiffuseSmoke(EO *o, SO *sm) {
    f32 r;
    f32 h;
    f32 w;
    f32 dw;
    f32 dh;
    s32 i;
    for (i = 0; i < 16; i++) {
        if (sm->s[i].t == 0.0f) {
            SetSmokeDiffusionParam(&sm->s[i].pos);
            sm->s[i].pos.f[0] = shSway1f(-300.0f, 300.0f);
            sm->s[i].pos.f[1] = -80.0f * shRandF();
            sm->s[i].pos.f[2] = shSway1f(-300.0f, 300.0f);
            zr(&sm->s[i]);
            SetSmokeSpeed(&sm->s[i].pos);
        }
        r = shSinF(3.1415927f * (0.5f * (sm->s[i].t / sm->s[i].len)));
        {
            f32 k = sm->s[i].h;
            dh = k * r;
        }
        dw = sm->s[i].w;
        dw *= r;
        if (dh < 0.0f) goto l;
l:
        h = o->h + dh;
        w = o->w + dw;
        {
            SM *p = &sm->s[i];
            RenewSmokePos(&p->pos);
        }
        {
            SM *p = &sm->s[i];
            SetSmokeVertex(&p->col, h, w, &p->pos, o->vb + i * 0x180);
        }
    }
}
