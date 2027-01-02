/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile u32 D_11377B0;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377FC;
extern s32 D_01F29B70;
extern s32 D_01F29530;
extern s32 D_3D1728;
extern s32 D_3D16F8;
extern s32 D_3D1700;
extern s32 D_01F29C18;
extern s32 D_01F29C00;
extern s32 D_01F29C08;
s32 RoomNameJms(void);
void CharaDataDeleteOne();
void CharaDataLoadDemo(s32 *, s32);
s32 CharaWorkCreate(s32, s32, s32 *, V4 *, s32);
void shCharacterHumanDMARAnimeSetP(s32, s32);
s32 charaDataRead(s32 *, s32);

void func_01F289F0(void) {
    V4 v;
    V4 *pv;
    u32 f;

    if (RoomNameJms() != 0x41) {
        return;
    }
    f = D_11377B0;
    if ((f >> 15) & 1) {
        D_11377B0 = f & ~0x8000;
        CharaDataDeleteOne(0x105);
    }
    CharaDataLoadDemo(&D_01F29B70, 0);
    pv = &v;
    pv->q.v = 0;
    v.f[1] += 3.14159274f;
    shCharacterHumanDMARAnimeSetP(CharaWorkCreate(0x106, 0, &D_01F29530, pv, 0), 0xD49);
    D_01F29C18 = charaDataRead(&D_3D1728, 0x200);
    D_01F29C00 = charaDataRead(&D_3D16F8, 0x200);
    D_01F29C08 = charaDataRead(&D_3D1700, 0x200);
    D_11377C4 |= 0x10000000;
    if ((D_11377C4 >> 26) & 1) {
        D_11377FC |= 0x200000;
    }
}
