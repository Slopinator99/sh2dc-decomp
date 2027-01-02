/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 CharaWorkCreate();
void shCharacterHumanEDIAnimeSetP();
extern s32 D_01F26AC0;
extern s32 D_01F26660;
extern s32 D_01F26680;

void func_01F25D50(void) {
    QuadWordVec v;
    QuadWordVec *pv;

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
