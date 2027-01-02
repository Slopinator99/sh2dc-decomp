/* CFLAGS: -O2,p */
/* ShadowLight10B_Main: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 on; s32 p4[3]; s32 st; f32 t; f32 nx[6]; } O; typedef struct { s32 id, u4, u8, uC; f32 a[4]; f32 b[4]; f32 u30, u34; s32 u38, u3C; } Pk;
extern f32 D_003AC780[][4], D_003AC7F0, D_003AC7E0[4], D_003AC7F8; extern u32 D_003AC800; void ShadowLight10B_Initialize(O *); s32 shCharacterGetSubCharacter(s32, s32); void shCharacterGetPartsMatrixForShadow(f32 (*)[4], s32, s32, s32); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sceVu0CopyVector(f32 *, f32 *); void HH_Effect_Object_Impact_Post(Pk *); u32 rand(void);
s32 ShadowLight10B_Main(void *p) {
    s32 ret = 1;
    O *o = p;
    f32 m[4][4];
    Pk pk;
    u32 i;
    switch (o->st) {
    case 0:
        ShadowLight10B_Initialize(o);
        o->st = 1;
        break;
    case 1:
        if (shCharacterGetSubCharacter(0x10B, -1)) {
            shCharacterGetPartsMatrixForShadow(m, 0x10B, 0, 0);
            for (i = 0; i < 6; i++) {
                if (o->nx[i] < o->t) {
                    f32 *v = D_003AC780[i];
                    pk.u4 = 0;
                    pk.u8 = 0;
                    pk.u38 = 1;
                    pk.u30 = D_003AC7F0;
                    pk.id = 0x12;
                    sceVu0ApplyMatrix(pk.a, m, v);
                    sceVu0CopyVector(pk.b, D_003AC7E0);
                    HH_Effect_Object_Impact_Post(&pk);
                    o->nx[i] = o->t + 0.033333335f * D_003AC7F8 + (f32)(rand() % D_003AC800 + 1);
                }
            }
            o->t += 0.033333335f;
        }
        break;
    case 2:
    default:
        o->on = 0;
        ret = 0;
        break;
    }
    return ret;
}
