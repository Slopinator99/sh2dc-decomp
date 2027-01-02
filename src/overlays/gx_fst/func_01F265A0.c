/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B4;
extern s32 D_01F27FC0;
extern s32 D_3D1450;
extern s32 D_3D1458;
extern s32 D_3D1460;
extern s32 D_01F28100;
extern s32 D_01F28108;
extern s32 D_01F28110;
extern s32 D_01F27CF0;
extern s32 D_01F27CD0;
extern f32 D_01F28138;
extern f32 D_01F28140;
extern f32 D_01F28148;
extern f32 D_01F28150;
void CharaDataLoadDemo(s32 *, s32);
s32 charaDataRead(s32 *, s32);
void fsSync(s32, s32);
s32 CharaWorkCreate(s32, s32, s32 *, V4 *, s32);
void shCharacterHumanAGLAnimeSetP(s32, s32);
f32 shRandF(void);

void func_01F265A0(void) {
    V4 v;
    V4 *pv;

    if (D_11377F0 & 1) {
        return;
    }
    CharaDataLoadDemo(&D_01F27FC0, 0);
    D_01F28100 = charaDataRead(&D_3D1450, 0x200);
    D_01F28108 = charaDataRead(&D_3D1458, 0x200);
    D_01F28110 = charaDataRead(&D_3D1460, 0x200);
    fsSync(0, -1);
    pv = &v;
    pv->q.v = 0;
    v.f[1] = 3.14159274f;
    if ((D_11377B4 >> 4) & 1) {
        shCharacterHumanAGLAnimeSetP(CharaWorkCreate(0x107, 0, &D_01F27CF0, pv, 0), 0xF3E);
    } else {
        shCharacterHumanAGLAnimeSetP(CharaWorkCreate(0x107, 0, &D_01F27CD0, pv, 0), 0xF3D);
    }
    D_01F28148 = D_01F28140 = D_01F28138 = -1.0f;
    D_01F28150 = 30.0f + 120.0f * shRandF();
}
