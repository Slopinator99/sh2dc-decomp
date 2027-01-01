/* vcSetFirstCamWork (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q[0x15]; } CamWork;
f32 shAngleRegulate(f32);
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(void *, s32);
extern u128 D_010F6F10;
extern u16 D_010F6DD8;
extern s32 D_010F6E40[4];
extern s32 D_010F6E50;
extern u128 D_010F6E60;
extern s32 D_010F6E30[4];
extern u128 D_010F6F50;
extern s32 D_010F6F64;
extern f32 D_010F6F40;
extern CamWork D_01101800;
extern CamWork D_002E2BE0;
extern s32 D_010F6DDC;
extern s32 D_010F6DD0;

void vcSetFirstCamWork(register s32 *pos, s32 arg1, f32 ang) {
    register s32 *s;

    s = (s32 *)&D_010F6F10;
    asm {
        sq zero, 0(s)
    }
    D_010F6DD8 = 0x1C;
    s = D_010F6E40;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    D_010F6E50 = 0;
    s = (s32 *)&D_010F6E60;
    asm {
        sq zero, 0(s)
    }
    s = D_010F6E30;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    s = (s32 *)&D_010F6F50;
    asm {
        sq zero, 0(s)
    }
    D_010F6E50 = 0;
    D_010F6F64 = 0;
    D_010F6F40 = shAngleRegulate(3.1415927f + ang);
    D_01101800 = D_002E2BE0;
    D_010F6DDC = arg1;
    vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(&D_010F6DD0, 1);
}
