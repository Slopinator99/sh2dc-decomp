/* CFLAGS: -O2,p */
/* BloodSplashPhenomenon02_Initialize: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x24]; f32 y; s8 p28[0x80]; f32 unkA8; } Sc;
typedef struct { s8 p[0x14]; f32 unk14; s8 p18[8]; f32 dir[4]; f32 Option_Float_Value_0; f32 Option_Float_Value_1; Sc *scp; } El;
typedef struct { s8 p[0x14]; s32 Timer; f32 Beta, Alpha, Gamma, Delta; s8 p28[8]; f32 Lambda, Verocity_0; s32 Next_Discharge_Time_0, Next_Discharge_Time_1; s16 Post_Count_0, Post_Count_1; } T;
extern f32 D_003A9FF0[], D_003A9FE0[];
f32 sceVu0InnerProduct(f32 *, f32 *); f32 HH_MathWrapper_Sqrtf(f32); f32 asinf(f32); void sceVu0CopyVector(f32 *, f32 *); void sceVu0Normalize(f32 *, f32 *);
u32 BloodSplashPhenomenon02_Initialize(T *t, El *e) {
    f32 l2, l1, a;
    Sc *c;
    f32 p[4];
    f32 *d;
    t->Timer = 0;
    t->Next_Discharge_Time_0 = 0;
    t->Next_Discharge_Time_1 = 0;
    t->Post_Count_0 = 0;
    t->Post_Count_1 = 0;
    d = e->dir;
    t->Beta = asinf(d[1] / (t->Verocity_0 = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(d, d))));
    a = 4.0f * t->Beta;
    a = 0.17453292f + a;
    t->Alpha = a;
    if (a < 0.0f) {
        t->Alpha = -a;
    }
    t->Gamma = 0.95f * t->Beta;
    t->Delta = 0.3926991f;
    sceVu0CopyVector(p, d);
    p[1] = 0.0f;
    sceVu0Normalize(p, p);
    l1 = sceVu0InnerProduct(p, D_003A9FF0);
    l2 = sceVu0InnerProduct(p, D_003A9FE0);
    t->Lambda = l1;
    if (l2 < 1.5707964f) {
        t->Lambda = -t->Lambda;
    }
    c = e->scp;
    e->Option_Float_Value_0 = c->y - c->unkA8;
    e->Option_Float_Value_1 = c->y - e->unk14;
    return 1;
}
