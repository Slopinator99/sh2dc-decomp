/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs off
extern f32 D_01F27280[];
extern f32 D_01F27290[];
extern s32 D_01F27294[];
extern f32 D_01F27298[];
extern f32 D_10F1B70[];
extern u32 D_11377D4[];
extern s32 D_1F27290[];
s32 shCharacterGetSubCharacter();
int shRandI();
float shRandF();
void SeCallPos(s32, f32, s32 *, s32);
void SeCallPosChange(s32, f32, s32 *, s32);
void EvDispControlModelEntry();
void EvDispControlModelExec();
int RoomNameJms();
float shGetDT();

void func_01F263A0(void) {
    s32 sp20[4];
    s32 v;
    u32 f;
    f32 two;

    sp20[0] = 0;
    f = D_11377D4[0];
    if ((f & 1) && ((f >> 1) & 1)) {
        D_01F27280[0] = D_01F27280[0] + shGetDT();
        f = D_11377D4[0];
        if ((f >> 2) & 1) {
            D_01F27280[0] += 10.0f;
            D_11377D4[0] = f & ~4;
        }
        if (!(D_01F27280[0] <= 20.0f)) {
            D_11377D4[0] = D_11377D4[0] & ~1;
        }
    }
    v = RoomNameJms();
    if (v == 0x68) {
        EvDispControlModelEntry(sp20, 0x1D, shCharacterGetSubCharacter(0x70D, 0) ? 0 : -1);
    } else if (v == 0x72) {
        D_10F1B70[0] = D_10F1B70[0] - shGetDT();
        SeCallPosChange(0x4682, 1.0f, D_1F27290, 0);
        if (D_10F1B70[0] < 0.0f) {
            if (shRandI() & 3) {
                D_10F1B70[0] = 15.0f + 30.0f * shRandF();
            } else {
                
                two = 2.0f; D_10F1B70[0] = two + two * shRandF();
            }
            D_01F27290[0] = -146000.0f + 12000.0f * shRandF();
            D_01F27294[0] = 0xC3FA0000;
            D_01F27298[0] = 10400.0f + 21600.0f * shRandF();
            D_10F1B70[0] = 5.0f + 10.0f * shRandF();
            SeCallPos(0x4682, 1.0f, D_1F27290, 0);
        }
    }
    EvDispControlModelExec(sp20);
}
