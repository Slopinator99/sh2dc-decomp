/* CFLAGS: -O2,p */
/* RoomEffect12_Main: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 on; s32 p4[3]; f32 t, l; u16 st; } O; typedef struct { s32 id, u4, u8, uC; f32 a[4]; f32 b[4]; f32 u30, u34; s32 u38, u3C; } Pk; void effectGetPlayerPos(f32 *); void sceVu0SubVector(f32 *, f32 *, f32 *); f32 sceVu0InnerProduct(f32 *, f32 *); f32 HH_MathWrapper_Sqrtf(f32); void sceVu0UnitMatrix(f32 (*)[4]); void sceVu0RotMatrixY(f32 (*)[4], f32 (*)[4], f32); void sceVu0CopyVector(f32 *, f32 *); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void HH_Effect_Object_Impact_Post(Pk *);
extern f32 D_003AE210[4], D_003AE220[4], D_003AE240, D_003AE208, D_003AE238, D_003AE230; extern s32 D_003AE248; extern u32 D_011377B0, D_011377B4; void RoomEffect12_Initialize(O *);
s32 RoomEffect12_Main(void *p) {
    s32 ret = 1;
    O *o = p;
    f32 v[4];
    Pk pk;
    f32 m[4][4];
    switch (o->st) {
    case 0:
        RoomEffect12_Initialize(o);
        if ((D_011377B0 >> 12) & 1) {
            o->st = 1;
        } else {
            o->st = 2;
        }
    case 1:
        if ((D_011377B4 >> 6) & 1) {
            o->st = 2;
            break;
        }
        effectGetPlayerPos(v);
        sceVu0SubVector(v, D_003AE210, v);
        if (HH_MathWrapper_Sqrtf(sceVu0InnerProduct(v, v)) <= D_003AE240 && o->t - o->l > D_003AE208) {
            sceVu0UnitMatrix(m);
            sceVu0RotMatrixY(m, m, 0.017453292f * D_003AE238);
            pk.u4 = 0;
            pk.u8 = 0;
            pk.id = V2001(0x33, 0x32);
            sceVu0CopyVector(pk.a, D_003AE210);
            sceVu0CopyVector(pk.b, D_003AE220);
            sceVu0ApplyMatrix(pk.b, m, pk.b);
            pk.u30 = D_003AE230;
            pk.u38 = 1;
            pk.u3C = D_003AE248;
            HH_Effect_Object_Impact_Post(&pk);
            o->l = o->t;
        }
        break;
    case 2:
    default:
        o->on = 0;
        ret = 0;
        break;
    }
    o->t += 0.033333335f;
    return ret;
}
