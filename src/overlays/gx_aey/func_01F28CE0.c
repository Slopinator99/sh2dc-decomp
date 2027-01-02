/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
void enSetInsect();
void enKillAllInsect();
extern s32 D_01F2B2D0;
extern s32 D_3D1590;
extern Q16 D_01F2B300;

void func_01F28CE0(void) {
    Q16 q;
    Q16 *src;
    Q16 *pq;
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
