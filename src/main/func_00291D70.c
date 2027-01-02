/* Piece_Main: a name of ours, the original name is not known */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Key;
typedef struct {
    u8 pad0[0x18];
    f32 t;
    s8 pad1C[0x14];
    f32 o30;
    f32 o34;
    u32 n;
} Anim;
typedef struct {
    u8 pad0[0x38];
    s32 idx;
} Def;
extern f32 D_003AC9D0;
extern f32 D_003AC9D8;
extern f32 D_003AC9E0;
extern f32 D_003AC9E8;
extern Key *D_003ACA48[];

#pragma usefloatacc on
/* static: func_00292440 keeps its first argument in a0 across the call, which mwcc only does for a static callee
   defined earlier in the same file. */
static u32 Piece_Main(Anim *a, Def *def) {
    f32 a0;
    f32 b1;
    f32 a1;
    Key *k;
    f32 b0;
    f32 nx;
    u32 i;
    f32 s1;
    u32 m;
    f32 ny;
    u32 n;
    f32 s2;
    f32 nz;
    f32 s0;

    a0 = D_003AC9D0;
    a1 = D_003AC9D8;
    b0 = D_003AC9E0;
    b1 = D_003AC9E8;
    s2 = s1 = s0 = 0.0f;
    k = D_003ACA48[def->idx];
    n = a->n;
    m = n;
    if (n > 2) {
        m = 2;
    }
    i = 0;
    for (; i < m + 1; ) {
        s0 += k[i].x;
        s1 += k[i].y;
        s2 += k[i].z;
        i++;
    }
    nx = s0 + k[i].x;
    ny = s1 + k[i].y;
    nz = s2 + k[i].z;
    switch (n) {
    case 0:
        if (a->t > nx) {
            a->n++;
        }
        break;
    case 1:
        if (a->t > nx) {
            a->n++;
        }
        break;
    case 2:
        if (a->t > nx) {
            a->n++;
        }
        break;
    }
    {f32 d = a->t - s0; nx = d / (nx - s0);}
    if (nx > 1.0f) {
        nx = 1.0f;
    }
    s1 = s1 + nx * (ny - s1);
    nx = s2 + nx * (nz - s2);
    a->o30 = b1 * s1 + b0 * (1.0f - s1);
    a->o34 = a1 * nx + a0 * (1.0f - nx);
    return 0;
}

typedef struct { s32 u0; s32 p4[3]; s32 st; s32 x14; f32 t; s8 p1C[0x14]; f32 o30, o34; u32 n; f32 h3C; } An;
typedef struct { f32 a[4]; f32 pos[4]; f32 c[4]; s32 p30[2]; s32 idx; } Df;
typedef struct { s32 hit; s32 p4[4]; f32 y; s32 p18[10]; } Hit;
s32 Piece_Initialize(An *, Df *); void Piece_CalcLocation(An *, Df *, f32, f32 *); void Piece_Draw(An *, Df *, f32 *); void memset(void *, s32, s32); void sceVu0AddVector(f32 *, f32 *, f32 *); void sceVu0CopyVector(f32 *, f32 *); void clCheckHitEyesOnlyFloor(void *, s32, f32 *, f32 *);
s32 func_00292440(void *pa, Df *d) {
    s32 r = 1;
    An *a = pa;
    switch (a->st) {
    case 0:
        Piece_Initialize(a, d);
        a->st++;
        break;
    case 1: {
        f32 v[4];
        Hit hit;
        f32 from[4];
        f32 to[4];
        Piece_CalcLocation(a, d, a->t, v);
        Piece_Main((Anim *)a, (Def *)d);
        memset(&hit, 0, 0x40);
        sceVu0AddVector(to, d->pos, v);
        sceVu0CopyVector(from, to);
        from[1] = a->h3C;
        clCheckHitEyesOnlyFloor(&hit, 0, from, to);
        if (hit.hit == 1) {
            d->pos[1] = hit.y;
            v[1] = 0.0f;
            a->st = 2;
        }
        Piece_Draw(a, d, v);
        break;
    }
    case 2: {
        f32 v[4];
        Piece_CalcLocation(a, d, a->t, v);
        Piece_Main((Anim *)a, (Def *)d);
        v[1] = 0.0f;
        Piece_Draw(a, d, v);
        if (a->n >= 2 && a->o34 <= 0.0f) {
            a->o34 = 0.0f;
            a->st = 3;
        }
        break;
    }
    case 3:
    default:
        a->u0 = 0;
        r = 0;
        break;
    }
    a->t += 1.0f / 60.0f;
    return r;
}
