/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
#include "overlay_shared/overlay_types.h"

#pragma opt_common_subs on

typedef struct { s32 n; s32 pad[11]; } SL;
extern volatile s32 D_3FF780;
#define PLP ((PlayerPosXyz *)D_3FF780)
extern volatile u32 D_11377F0;
extern volatile u32 D_11377E0;
extern u32 D_1137C60, D_1137C64, D_1137C68;
extern f32 D_10F1B70;
extern Vec4Xyzw D_1F29DB0;
extern f32 D_01F29D80;
extern f32 D_01F29D98;
s32 RoomNameJms(void);
int SeCallPos(int sd_no, float volume, Vec4Xyzw *pos, int status);
s32 Se3dPlayCheck(s32);
f32 shGetDT(void);
void Se3dControl(s32, f32, Vec4Xyzw *);
void SeCall(s32, f32, s32);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterStayObjectNthPartsGet1st(s32, s32, Vec4Xyzw *, Vec4Xyzw *);
void shCharacterStayObjectNthPartsSet(s32, s32, Vec4Xyzw *, Vec4Xyzw *);
void EvDispControlModelEntry(SL *, s32, s32);
void EvDispControlModelExec(SL *);

void func_01F284C0(void) {
    Vec4Xyzw pos;
    Vec4Xyzw rot;
    SL st;
    s32 n;
    s32 o;

    st.n = 0;
    n = RoomNameJms();
    if (n == 0x9F) {
        u32 f = D_11377F0;
        if (((f >> 29) & 1) && !((f >> 30) & 1)) {
            f32 z = PLP->z;
            if (z < 50.0f + D_10F1B70 && !(z <= D_10F1B70 - 50.0f)) {
                SeCallPos(0x9CEF, 1.0f, &D_1F29DB0, 2);
                D_11377F0 |= 0x40000000;
            }
        }
        if (Se3dPlayCheck(0x9CEF) != 0) {
            D_1F29DB0.x += 750.0f * shGetDT();
            Se3dControl(0x9CEF, 1.0f, &D_1F29DB0);
        }
    } else if (n == 0x9D) {
#ifdef VERSION_2001
        if (!(((D_1137C60 >> 6) & 1) ||
            ((D_1137C60 >> 8) & 1) ||
            ((D_1137C60 >> 10) & 1) ||
            ((D_1137C60 >> 12) & 1) ||
            ((D_1137C60 >> 13) & 1) ||
            ((D_1137C60 >> 14) & 1) ||
            ((D_1137C60 >> 30) & 1) ||
            ((D_1137C64 >> 8) & 1) ||
            ((D_1137C64 >> 31) & 1) ||
            (D_1137C68 & 1) ||
            ((D_1137C68 >> 1) & 1) ||
            ((D_1137C68 >> 7) & 1) ||
            ((D_1137C68 >> 9) & 1) ||
            ((D_1137C68 >> 10) & 1) ||
            ((D_1137C60 >> 22) & 1) ||
            ((D_1137C60 >> 1) & 1) ||
            ((D_1137C60 >> 2) & 1) ||
            ((D_1137C60 >> 3) & 1) ||
            ((D_1137C60 >> 4) & 1) ||
            ((D_1137C60 >> 5) & 1) ||
            ((D_1137C60 >> 7) & 1) ||
            ((D_1137C60 >> 9) & 1) ||
            ((D_1137C60 >> 11) & 1) ||
            ((D_1137C60 >> 15) & 1) ||
            ((D_1137C60 >> 16) & 1) ||
            ((D_1137C60 >> 19) & 1) ||
            ((D_1137C60 >> 21) & 1))) {
#else
        if (!(((D_1137C60 >> 6) & 1) ||
            ((D_1137C60 >> 8) & 1) ||
            ((D_1137C60 >> 12) & 1) ||
            ((D_1137C60 >> 14) & 1) ||
            ((D_1137C60 >> 15) & 1) ||
            ((D_1137C60 >> 16) & 1) ||
            ((D_1137C64 >> 1) & 1) ||
            ((D_1137C64 >> 11) & 1) ||
            ((D_1137C68 >> 2) & 1) ||
            ((D_1137C68 >> 3) & 1) ||
            ((D_1137C68 >> 4) & 1) ||
            ((D_1137C68 >> 10) & 1) ||
            ((D_1137C68 >> 12) & 1) ||
            ((D_1137C68 >> 13) & 1) ||
            ((D_1137C60 >> 25) & 1) ||
            ((D_1137C60 >> 1) & 1) ||
            ((D_1137C60 >> 2) & 1) ||
            ((D_1137C60 >> 3) & 1) ||
            ((D_1137C60 >> 4) & 1) ||
            ((D_1137C60 >> 5) & 1) ||
            ((D_1137C60 >> 7) & 1) ||
            ((D_1137C60 >> 9) & 1) ||
            ((D_1137C60 >> 13) & 1) ||
            ((D_1137C60 >> 18) & 1) ||
            ((D_1137C60 >> 19) & 1) ||
            ((D_1137C60 >> 22) & 1) ||
            ((D_1137C60 >> 24) & 1) ||
            ((D_1137C68 >> 14) & 1))) {
#endif
            D_11377E0 |= 0x10000;
            D_11377E0 &= ~0x20000;
        } else {
            D_11377E0 &= ~0x10000;
        }
        if ((D_11377E0 >> 17) & 1) {
            f32 m;
            f32 t;
            if (D_01F29D80 == 0.0f) {
                SeCall(0x44C4, 1.0f, 0);
                D_01F29D80 = 1.5f;
            }
            t = D_01F29D80 - shGetDT();
            m = 0.0f;
            asm { max.s m, m, t }
            D_01F29D80 = m;
        } else if (!(D_01F29D80 <= 0.0f)) {
            D_01F29D80 = 0.0f;
        }
        o = shCharacterGetSubCharacter(0x556, 0);
        shCharacterStayObjectNthPartsGet1st(o, 0, &pos, &rot);
        pos.z = pos.z + D_01F29D98;
        shCharacterStayObjectNthPartsSet(o, 0, &pos, &rot);
        shCharacterStayObjectNthPartsGet1st(o, 1, &pos, &rot);
        pos.z = pos.z - D_01F29D98;
        shCharacterStayObjectNthPartsSet(o, 1, &pos, &rot);
        if ((D_11377E0 >> 18) & 1) {
            EvDispControlModelEntry(&st, 0x4B, -1);
            EvDispControlModelEntry(&st, 0x4C, -1);
            EvDispControlModelEntry(&st, 0x4E, 0);
        } else {
            EvDispControlModelEntry(&st, 0x4B, 0);
            EvDispControlModelEntry(&st, 0x4C, 0);
            EvDispControlModelEntry(&st, 0x4E, -1);
        }
    } else if (n == 0x9E) {
        EvDispControlModelEntry(&st, 0x55, ((D_11377E0 >> 29) & 1) ? 0 : 1);
        EvDispControlModelEntry(&st, 0x56, ((D_11377E0 >> 28) & 1) ? 0 : 1);
    }
    EvDispControlModelExec(&st);
}
