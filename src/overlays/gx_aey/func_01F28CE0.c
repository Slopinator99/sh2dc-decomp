/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
void enSetInsect();
void enKillAllInsect();
extern s32 D_01F2B2D0;
extern s32 D_3D1590;
extern QuadWord D_01F2B300;

void func_01F28CE0(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 v;
    u32 f;

    v = RoomNameJms();
    if (v == 0x18) {
        f = *(volatile u32 *)0x011377B8;
        if (((f >> 5) & 1) && !((f >> 7) & 1)) {
            CharaDataLoadDemo(&D_01F2B2D0, 0);
            *(s32 *)0x01F2B3A0 = charaDataRead(&D_3D1590, 0x200);
            fsSync(0, -1);
        }
    }
    if (v == 0x16) {
        src = &D_01F2B300;
        pq = &q;
        *pq = *src;
        enSetInsect(pq, 5);
    } else {
        enKillAllInsect();
    }
}
