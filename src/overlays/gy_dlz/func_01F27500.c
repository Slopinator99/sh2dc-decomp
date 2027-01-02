/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

extern volatile s32 D_3FF780;
#define PLP ((PlayerPosXyz *)D_3FF780)
extern f32 D_01F287B0; /* radius */
extern f32 D_01F287B4; /* radius speed */
extern f32 D_01F287B8; /* angle */
extern f32 D_01F287BC; /* angle speed */
extern f32 D_01F287C0; /* timer */
extern s32 D_01F287C4; /* playing */
s32 Se3dPlayCheck(s32);
f32 shGetDT(void);
f32 shRandF(void);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
f32 shCosF(f32);
void Se3dControl(s32, f32, Vec4Xyzw *);
int SeCallPos(int sd_no, float volume, Vec4Xyzw *pos, int status);

void func_01F27500(void) {
    Vec4Xyzw pos;
    f32 t;
    PlayerPosXyz *p;

    if (Se3dPlayCheck(0x9C78) != 0) {
        f32 vol;
        D_01F287C0 += shGetDT();
        D_01F287B0 = D_01F287B0 + D_01F287B4 * shGetDT();
        D_01F287B8 = shAngleRegulate(D_01F287B8 + D_01F287BC * shGetDT());
        t = D_01F287B0 * shCosF(D_01F287B8);
        p = PLP;
        pos.x = p->x + t;
        pos.y = p->y - 750.0f;
        t = D_01F287B0 * shSinF(D_01F287B8);
        p = PLP;
        pos.z = p->z + t;
        if (!(D_01F287C0 <= 4.0f)) {
            f32 x = 1.0f - (D_01F287C0 - 4.0f) / 2.0f;
            vol = 0.0f;
            asm { max.s vol, vol, x }
        } else {
            vol = 1.0f;
        }
        Se3dControl(0x9C78, vol, &pos);
    } else if (D_01F287C4 != 0) {
        D_01F287C4 = 0;
        D_01F287C0 = 3.0f + 9.0f * shRandF();
    } else {
        D_01F287C0 -= shGetDT();
        if (D_01F287C0 < 0.0f) {
            D_01F287B0 = 250.0f + 2000.0f * shRandF();
            D_01F287B4 = 1000.0f * shRandF() - 500.0f;
            D_01F287B8 = 3.1415927f * (2.0f * shRandF());
            D_01F287BC = 3.1415927f * shRandF() / 2.0f - 0.7853982f;
            t = D_01F287B0 * shCosF(D_01F287B8);
            p = PLP;
            pos.x = p->x + t;
            pos.y = p->y - 750.0f;
            t = D_01F287B0 * shSinF(D_01F287B8);
            p = PLP;
            pos.z = p->z + t;
            SeCallPos(0x9C78, 1.0f, &pos, 2);
            D_01F287C4 = 1;
            D_01F287C0 = 4.5f * shRandF();
        }
    }
}
