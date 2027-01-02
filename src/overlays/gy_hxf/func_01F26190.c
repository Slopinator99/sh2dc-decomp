/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
s32 CharaWorkCreate();
void shCharacterHumanLAUAnimeSetP();
extern s32 D_3D2F98;
extern s32 D_3D2FA8;
extern s32 D_3D2FA0;
extern s32 D_01F270C0;
extern s32 D_3D1640;
extern s32 D_01F27140;

void func_01F26190(void) {
    QuadWord q;
    QuadWord *pq;
    s32 v;

    v = RoomNameJms();
    if (v == 0x33) {
        if ((*(volatile u32 *)0x011377B0 >> 15) & 1) {
            *(s32 *)0x01F27180 = charaDataRead(&D_3D2F98, 0x200);
            *(s32 *)0x01F27190 = charaDataRead(&D_3D2FA8, 0x200);
            *(s32 *)0x01F271A0 = charaDataRead(&D_3D2FA0, 0x200);
            fsSync(0, -1);
        }
    } else if (v == 0x31) {
        CharaDataLoadDemo(&D_01F270C0, 0);
        *(s32 *)0x01F271A0 = charaDataRead(&D_3D1640, 0x200);
        fsSync(0, -1);
        pq = &q;
        pq->v = 0;
        shCharacterHumanLAUAnimeSetP(CharaWorkCreate(0x104, 0, &D_01F27140, pq, 0), 0xB56);
    }
}
