/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs on

typedef struct { s32 n; s32 pad[31]; } SL;
extern f32 D_1144FB0;
extern volatile u32 D_11377D8;
extern volatile u32 D_11377F8;
extern f32 D_01F27D80[];
extern f32 D_1F27F20[];
extern u8 D_01F27DE0[];
extern s32 D_01F27500, D_01F27640, D_01F276E0;
s32 RoomNameJms(void);
s32 DramaDemoNumber(void);
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterStayObjectNthPartsGet1st(s32, s32, Vec4Xyzw *, Vec4Xyzw *);
void shCharacterStayObjectNthPartsSet(s32, s32, Vec4Xyzw *, Vec4Xyzw *);
f32 shGetDT(void);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
void clAddDynamicWall(void *);
s32 shSdStat(void);
void shSdCall(s32, s32, s32, s32);

void func_01F262E0(void) {
    Vec4Xyzw pos;
    Vec4Xyzw rot;
    SL st;
    s32 n;
    s32 o;
    s32 i;
    u32 f;

    n = RoomNameJms();
    if (n == 0x8A) {
        st.n = 0;
        if (DramaDemoNumber() == 0x43 ||
            (DramaDemoNumber() == 0x44 && !(D_1144FB0 < 951.0f) && D_1144FB0 <= 1651.0f)) {
            EvDispControlModelEntry(&st, 0x63, 0);
            EvDispControlModelEntry(&st, 0x63, 1);
            EvDispControlModelEntry(&st, 0x64, 0);
            EvDispControlModelEntry(&st, 0x64, 1);
            EvDispControlModelEntry(&st, 0x64, 2);
            EvDispControlModelEntry(&st, 0x64, 3);
            EvDispControlModelEntry(&st, 0x64, 4);
            EvDispControlModelEntry(&st, 0x64, 5);
        } else {
            EvDispControlModelEntry(&st, 0x63, -1);
            EvDispControlModelEntry(&st, 0x64, -1);
        }
        EvDispControlModelExec(&st);
        o = shCharacterGetSubCharacter(0x51F, 0);
        for (i = 0; i < 24; i++) {
            f32 d;
            shCharacterStayObjectNthPartsGet1st(o, i, &pos, &rot);
            D_1F27F20[i] += D_01F27D80[i] * (3.0f * shGetDT());
            D_1F27F20[i] = shAngleRegulate(D_1F27F20[i]);
            d = 212.5f + 212.5f * shSinF(D_1F27F20[i]);
            if (D_01F27DE0[i] == 0) {
                pos.x += d;
            } else if (D_01F27DE0[i] == 1) {
                pos.x -= d;
            } else if (D_01F27DE0[i] == 2) {
                pos.z += d;
            } else {
                pos.z -= d;
            }
            shCharacterStayObjectNthPartsSet(o, i, &pos, &rot);
        }
        if (!((D_11377D8 >> 15) & 1)) {
            clAddDynamicWall(&D_01F27500);
            clAddDynamicWall(&D_01F27640);
        } else {
            clAddDynamicWall(&D_01F276E0);
        }
        if ((shSdStat() & 0xFF) == 0) {
            f = D_11377D8;
            if (((f >> 13) & 1) && !((f >> 15) & 1)) {
                shSdCall(0x3F4, 0, 0, 0);
                shSdCall(V2001(0xEABC, 0xEAB4), 0, 0, 0);
            }
        }
    } else if (n == 0x79) {
        if (!((D_11377F8 >> 30) & 1) && (shSdStat() & 0xFF) == 0) {
            shSdCall(0x3F4, 0, 0, 0);
            shSdCall(V2001(0xEABA, 0xEAB2), 0, 0, 0);
        }
    }
}
