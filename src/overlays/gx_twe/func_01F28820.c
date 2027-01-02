/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

extern FloatArray4 D_01F2C690, D_01F2C6A0, D_01F2C6B0;
extern u32 D_11377CC;
extern f32 D_1144FB0, D_2D6B38;
s32 DramaDemoNumber(void);
s32 EventProgressCheck(void);
void vwGetViewPosition(f32 *);
void sh2gfw_Set_Fogfar(f32);
void sh2gfw_Set_FogNear(f32);
void sh2gfw_Set_PallarelLight(f32 *, f32 *, s32);
f32 func_01F287F0(f32, f32, f32, f32, f32);

void func_01F28820(void) {
    VuVec pos;
    VuVec player;
    f32 t;

    if (!((D_11377CC >> 27) & 1)) {
        sh2gfw_Set_PallarelLight(D_01F2C6A0, D_01F2C6B0, 1);
    }
    switch (DramaDemoNumber()) {
    case 6:
    case 7:
    case 8:
        vwGetViewPosition(pos);
        if (pos[2] < 50000.0f && pos[0] <= 48000.0f) {
            sh2gfw_Set_Fogfar(6500.0f);
            sh2gfw_Set_FogNear(6000.0f);
            D_2D6B38 = 12000.0f;
        } else {
            sh2gfw_Set_Fogfar(5500.0f);
            sh2gfw_Set_FogNear(3000.0f);
            D_2D6B38 = 7500.0f;
        }
        break;
    case 5:
        t = D_1144FB0 > 115.0f ? 115.0f : D_1144FB0;
        {
            f32 a1 = 5500.0f;
            f32 a2 = 115.0f;
            f32 a3 = 0.0f;

            sh2gfw_Set_Fogfar(func_01F287F0(6900.0f, a1, a2, a3, t));
        }
        {
            f32 a0 = 3500.0f;
            f32 a1 = 3000.0f;
            f32 a2 = 115.0f;

            sh2gfw_Set_FogNear(func_01F287F0(a0, a1, a2, 0.0f, t));
        }
        break;
    default:
        if (EventProgressCheck() == 3) {
            vwGetViewPosition(player);
            t = vuDist(player, D_01F2C690);
            D_2D6B38 = 8100.0f;
            if (t > 3500.0f) {
                t = 3500.0f;
            }
#if !defined(VERSION_SAIGO) && !defined(VERSION_2001)
            {
                f32 a1 = 6900.0f;
                f32 a2 = 3500.0f;
                f32 a3 = 0.0f;
                f32 a0 = 5500.0f;

                sh2gfw_Set_Fogfar(func_01F287F0(a0, a1, a2, a3, t));
            }
#else
            {
                f32 a1 = 6900.0f;
                f32 a2 = 3500.0f;
                f32 a0 = 5500.0f;
                f32 a3 = 0.0f;

                sh2gfw_Set_Fogfar(func_01F287F0(a0, a1, a2, a3, t));
            }
#endif
            {
                f32 a1 = 3500.0f;

                sh2gfw_Set_FogNear(func_01F287F0(3000.0f, a1, 3500.0f, 0.0f, t));
            }
        } else if (!((D_11377CC >> 27) & 1)) {
            sh2gfw_Set_Fogfar(5500.0f);
            sh2gfw_Set_FogNear(3000.0f);
            D_2D6B38 = 7500.0f;
        }
        break;
    }
}
