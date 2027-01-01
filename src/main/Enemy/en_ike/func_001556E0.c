/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 v[5]; } F5;
s32 enGetMode();
void func_00144D60(s8 *, s32);
void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void func_00144DA0(s8 *, f32, f32);
void func_00157EF0(s8 *, s32);
extern F5 D_002D35D0;
extern s32 D_0058B334;

#define B(o) M2C_FIELD(dp, s8 *, o)
void enIKEInitData(EnLOCAL_DATA *dp) {
    F5 t = D_002D35D0;
    s32 n;
    s32 k;
    f32 a, b, c, d;
    f32 r;

    n = enGetMode();
    k = 1;
    B(1) = k;
    B(2) = k;
    B(3) = 0;
    func_00144D60((s8 *)dp, k);
    if (dp->scp->pos.y < -2140.0f) {
        B(2) = 0;
        B(3) = 0;
    }
    d = 600.0f;
    a = 150.0f;
    b = V2001S(710.0f, 725.0f, 775.0f);
    c = 500.0f;
    enSetSize(dp, a, b, c, d);
    B(5) = 3;
    r = t.v[n];
    func_00144DA0((s8 *)dp, r, r);
    dp->flag |= 0x42;
    func_00157EF0((s8 *)dp, 1);
    D_0058B334++;
}
