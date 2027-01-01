/* CFLAGS: -O2,p */
#include "types.h"

extern f32 D_1144FB0[];
extern f32 D_2D6B38[];
void sh2gfw_Set_Fogfar(float);
void sh2gfw_Set_FogNear(float);
int DramaDemoNumber(void);
extern f32 D_01F27440[];
extern f32 D_01F27444[];

void func_01F26DE0(void) {
    if (DramaDemoNumber() == 0x4D) {
        if (D_1144FB0[0] < 1350.0f) {
            D_2D6B38[0] = 20000.0f;
            sh2gfw_Set_Fogfar(20000.0f);
        } else {
            D_2D6B38[0] = 35000.0f;
            sh2gfw_Set_Fogfar(30000.0f);
        }
    } else if (DramaDemoNumber() != 0x4C) {
        if (DramaDemoNumber() == 0) {
            D_2D6B38[0] = 7500.0f;
            sh2gfw_Set_Fogfar(5500.0f);
        } else if (DramaDemoNumber() == 0x61) {
            D_2D6B38[0] = D_01F27444[0];
            sh2gfw_Set_Fogfar(D_01F27444[0]);
            sh2gfw_Set_FogNear(D_01F27440[0]);
        }
    }
}
