/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile s32 D_1144FB8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void EvSubMovieReady();
s32 shPadGetTrigger(s32, u64);
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(f32, s32, Q16 *);
s32 CharaAdminReCreate();
void shCharacterMariaModelToPlayable();
void shCharacterHumanDMARAnimeSetP();
extern s32 D_127AA80;
extern s32 D_128AA80;
extern s32 D_3D1768;
extern s32 D_3D1770;
extern s32 D_01F29800;
extern s32 D_01F297A0;
extern s32 D_3D2B88;
extern s32 D_01F29730;
extern s32 D_01F297D0;
extern Q16 D_01F29840;
extern s32 D_01F29650;

s32 func_01F26910(void) {
    V4 v;
    Q16 q;
    V4 *pv;
    Q16 *src;
    Q16 *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;
    s32 s;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1768, b);
        b = &D_128AA80;
        FcRead(&D_3D1770, b);
        CharaDataLoadDemo(&D_01F29800, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F297A0);
        EvSubMovieReady(&D_3D2B88, &D_01F29730, 0xD);
        if (!((D_1144FB8 >> 9) & 1) && shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            asm { nop }
        }
        if (EvSubMovieStart(r) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        ST(0x18);
    case 0x18:
        if (DramaDemoMain(&D_01F297D0) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        src = &D_01F29840;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(3.1415927f, PL, pq);
        pv = &v;
        pv->q.v = 0;
        v.f[1] = 3.14159274f;
        s = CharaAdminReCreate(0x106, 0, 0, &D_01F29650, pv, 0);
        shCharacterMariaModelToPlayable();
        shCharacterHumanDMARAnimeSetP(s, 0xD4A);
        return 1;
    }
    return 0;
}
