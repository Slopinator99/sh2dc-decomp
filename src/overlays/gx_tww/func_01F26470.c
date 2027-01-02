/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
void shSetDFZero();
s32 LoadBgEventIsLoad();
void shResetDF();
void LoadBgEventDispose();
void CharaDataBackInit();
s32 CharaWorkCreate();
void shCharacterHumanDMARAnimeSetP();
void shSdBgmRequest();
extern s32 D_01F2DE70;
extern s32 D_01F2DF10;

s32 func_01F26470(void) {
    Q16 q;
    Q16 *pq;

    shSetDFZero();
    if (LoadBgEventIsLoad() == 0) {
        return 0;
    }
    shResetDF();
    LoadBgEventDispose();
    CharaDataBackInit(&D_01F2DE70);
    pq = &q;
    pq->v = 0;
    shCharacterHumanDMARAnimeSetP(CharaWorkCreate(0x106, 0, &D_01F2DF10, pq, 0), 0xD4D);
    *(volatile s32 *)0x010F6B90 = 1;
    shSdBgmRequest(0xD);
    *(volatile u32 *)0x011377F0 |= 0x80;
    return 1;
}
