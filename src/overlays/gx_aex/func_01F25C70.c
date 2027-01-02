/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 CharaWorkCreate();
void shCharacterHumanEDIAnimeSetP();
s32 charaDataRead();
void fsSync();
extern s32 D_01F266C0;
extern Q16 D_01F26700;
extern s32 D_01F26550;
extern s32 D_3D1410;
extern s32 D_3D1418;

void func_01F25C70(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;

    if (RoomNameJms() == 0x1E && !((*(volatile u32 *)0x011377B8 >> 24) & 1)) {
        CharaDataLoadDemo(&D_01F266C0, 0);
        if ((*(volatile u32 *)0x011377B8 >> 21) & 1) {
            src = &D_01F26700;
            pq = &q;
            *pq = *src;
            shCharacterHumanEDIAnimeSetP(CharaWorkCreate(0x108, 0, &D_01F26550, pq, 0), 0x12C1);
            *(s32 *)0x01F26780 = charaDataRead(&D_3D1410, 0x200);
            *(s32 *)0x01F26788 = charaDataRead(&D_3D1418, 0x200);
            fsSync(0, -1);
        }
    }
}
