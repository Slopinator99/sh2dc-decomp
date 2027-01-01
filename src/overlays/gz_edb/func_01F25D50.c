/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 CharaWorkCreate();
void shCharacterHumanEDIAnimeSetP();
extern s32 D_01F26AC0;
extern s32 D_01F26660;
extern s32 D_01F26680;

void func_01F25D50(void) {
    V4 v;
    V4 *pv;

    if (RoomNameJms() == 0x90 && ((*(volatile u32 *)0x011377DC >> 26) & 1)) {
        CharaDataLoadDemo(&D_01F26AC0, 0);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.1415927f;
        shCharacterHumanEDIAnimeSetP(CharaWorkCreate(0x108, 0, &D_01F26660, pv, 0), 0x12C3);
        pv = &v;
        pv->q.v = 0;
        CharaWorkCreate(0x42A, 0, &D_01F26680, pv, 0);
    }
}
