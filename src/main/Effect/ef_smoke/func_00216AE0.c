/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { f32 f[4]; u128 q; } V; typedef struct { V p0; V pos; V p20; f32 t, len, h, w; V col; } SM; typedef struct { SM s[16]; } SO; typedef struct { s8 p[8]; f32 h, w; s8 p10[0x44]; s32 vb; } EO;
void func_00216320(V *); f32 func_001758C0(f32, f32); f32 func_001757A0(void); void func_00216400(V *); f32 func_00175440(f32); void func_00216E30(V *); void func_00216D00(V *, f32, f32, V *, s32);
static inline void zr(register SM *p) {
    asm { sq zero, 0x40(p) }
}
void func_00216AE0(EO *o, SO *sm) {
    f32 r;
    f32 h;
    f32 w;
    f32 dw;
    f32 dh;
    s32 i;
    for (i = 0; i < 16; i++) {
        if (sm->s[i].t == 0.0f) {
            func_00216320(&sm->s[i].pos);
            sm->s[i].pos.f[0] = func_001758C0(-300.0f, 300.0f);
            sm->s[i].pos.f[1] = -80.0f * func_001757A0();
            sm->s[i].pos.f[2] = func_001758C0(-300.0f, 300.0f);
            zr(&sm->s[i]);
            func_00216400(&sm->s[i].pos);
        }
        r = func_00175440(3.1415927f * (0.5f * (sm->s[i].t / sm->s[i].len)));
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
            func_00216E30(&p->pos);
        }
        {
            SM *p = &sm->s[i];
            func_00216D00(&p->col, h, w, &p->pos, o->vb + i * 0x180);
        }
    }
}
