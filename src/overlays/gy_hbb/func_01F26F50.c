/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs off

typedef struct { s32 n; s32 pad[3]; } SL;
extern volatile s32 D_3FF780;
#define PLP ((PlayerPosXyz *)D_3FF780)
extern Vec4Xyzw D_1F27F10;
extern f32 D_10F1B70;
extern volatile u32 D_11377C8;
extern volatile u32 D_11377B0;
extern s32 D_01F27910, D_01F277D0;
s32 RoomNameJms(void);
s32 Se3dPlayCheck(s32);
f32 shGetDT(void);
f32 shRandF(void);
s32 shRandI(void);
f32 shSinF(f32);
f32 shCosF(f32);
void Se3dControl(s32, f32, Vec4Xyzw *);
int SeCallPos(int sd_no, float volume, Vec4Xyzw *pos, int status);
void clAddDynamicWall(void *);
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);

/* CSE off; the 1000.0f and 2.0f constants go through asm mtc1 so they take the register the original gives them. */
void func_01F26F50(void) {
    SL st;
    s32 n;
    f32 s;

    st.n = 0;
    n = RoomNameJms();
    if (n == 0x47) {
        if (Se3dPlayCheck(0x9CC7) != 0) {
            f32 v;
            s = shSinF(D_10F1B70);
            { f32 k; f32 p = s * shGetDT(); s32 i = 0x447A0000; asm { mtc1 i, k } k = k * p; D_1F27F10.x = D_1F27F10.x + k; }
            s = shCosF(D_10F1B70);
            D_1F27F10.z += 1000.0f * (s * shGetDT());
            v = PLP->y / 2000.0f;
            {
                f32 k = 0.0001f;
                if (v <= k) {
                    v = k;
                }
            }
            Se3dControl(0x9CC7, v, &D_1F27F10);
        } else if (!(PLP->y <= 0.0f) && (shRandI() & 0x7F) == 0) {
            D_1F27F10.x = -62000.0f + 4000.0f * shRandF();
            D_1F27F10.y = 2000.0f;
            { f32 p = 3.1415927f * shRandF(); f32 k; s32 i = 0x40000000; asm { mtc1 i, k } D_1F27F10.z = -219000.0f - 3000.0f * shSinF(p / k); }
            SeCallPos(0x9CC7, PLP->y / 2000.0f, &D_1F27F10, 2);
            D_10F1B70 = 3.1415927f * (2.0f * shRandF());
        }
    } else if (n == 0x59) {
        if ((D_11377C8 >> 31) & 1) {
            clAddDynamicWall(&D_01F27910);
        } else {
            clAddDynamicWall(&D_01F277D0);
        }
    } else if (n == 0x46) {
        if ((D_11377B0 >> 21) & 1) {
            EvDispControlModelEntry(&st, 0x9E, 5);
        } else {
            EvDispControlModelEntry(&st, 0x9E, 2);
        }
        if ((D_11377B0 >> 22) & 1) {
            EvDispControlModelEntry(&st, 0x9E, 4);
        } else {
            EvDispControlModelEntry(&st, 0x9E, 1);
        }
        if ((D_11377B0 >> 23) & 1) {
            EvDispControlModelEntry(&st, 0x9E, 3);
        } else {
            EvDispControlModelEntry(&st, 0x9E, 0);
        }
    }
    EvDispControlModelExec(&st);
}
