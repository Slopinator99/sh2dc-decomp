/* CFLAGS: -O2,p */
/* RoomEffect16_Main: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; s8 p4[0xC]; s32 x10; f32 f14; s32 x18, x1C; f32 f20, f24; } O; extern f32 D_003AE1C0[4], D_003AE1D0[4], D_003AE1E0, D_003AE1E8, D_003AE1F0, D_003AE1F8, D_003AE200; s32 rand(void); void RoomEffect16_Initialize(O *, s32); void HH_ClassWrapper_ViewDirection_Get(f32 *); void sceVu0SubVector(f32 *, f32 *, f32 *); f32 sceVu0InnerProduct(f32 *, f32 *); f32 HH_MathWrapper_Sqrtf(f32); void RoomEffect16_Draw(O *, s32, f32 *);
s32 RoomEffect16_Main(void *pp, s32 b) {
    f32 t;
    f32 v2[4];
    s32 ret;
    f32 v1[4];
    f32 a;
    f32 c;
    O *p;
    f32 r;
    ret = 1;
    p = pp;
    rand();
    switch (p->x10) {
    case 0:
        RoomEffect16_Initialize(p, b);
        p->x10 = 1;
        break;
    case 1:
        rand();
        p->x18 = 0;
        HH_ClassWrapper_ViewDirection_Get(v1);
        sceVu0SubVector(v2, D_003AE1C0, D_003AE1D0);
        a = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(v2, v2));
        sceVu0SubVector(v1, v1, D_003AE1C0);
        c = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(v1, v1));
        r = c / a;
        if (0.0f <= r && r <= D_003AE1E0) {
            p->x1C = 0;
        }
        if (D_003AE1E0 < r && r < D_003AE1E0 + D_003AE1E8) {
            p->x1C = 1;
        }
        if (D_003AE1E0 + D_003AE1E8 <= r && r <= 1.0f) {
            p->x1C = 2;
        }
        p->f14 = 1.0f + (1.0f - r) * D_003AE200;
        switch (p->x1C) {
        case 0:
            t = c / (a * D_003AE1E0);
            if (!(t < 1.0f)) {
                t = 1.0f;
            }
            p->f20 = D_003AE1F8 * t;
            p->x1C = 5;
            break;
        case 1:
            p->f20 = D_003AE1F8;
            p->x1C = 5;
            break;
        case 2:
            t = (a - c) / (a * D_003AE1F0);
            if (!(t < 1.0f)) {
                t = 1.0f;
            }
            p->f20 = D_003AE1F8 * t;
            p->x1C = 5;
            break;
        default:
            p->f20 = 0.0f;
            break;
        }
        RoomEffect16_Draw(p, b, D_003AE1C0);
        p->f24 += 0.016666668f;
        break;
    case 2:
    default:
        p->x0 = 0;
        ret = 0;
        break;
    }
    return ret;
}
