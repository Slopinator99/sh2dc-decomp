/* CFLAGS: -O2,p --orig-mfc1 */
/* RODATA: 0x3C3BF0 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#pragma fast_fptosi on
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x24]; s32 crd; } S; extern S *stage;
s32 RoomNameTownEast(s32); s32 RoomNameExtra(s32); s32 RoomNameBowling(s32); s32 RoomNameHeaven(s32); s32 RoomNameApart(s32); s32 RoomNameHospital(s32); s32 RoomNameDelusion(s32); s32 RoomNameHotelFace(s32); s32 RoomNameHotelBack(s32); s32 RoomNameLastStage(s32); s32 RoomNameMansion(s32);
s32 RoomName(s32 crd, f32 px, f32 pz) {
    s32 x;
    s32 z;
    s32 a;

    x = 16.0f + px / 20000.0f;
#ifndef VERSION_2001
    asm { nop
 nop }
#endif
    z = 16.0f + pz / 20000.0f;
    a = z + x * 32;
    if (crd == 0) {
        crd = stage->crd;
    }
    switch (crd) {
    case 1:
        return 3;
    case 2:
        return RoomNameTownEast(a);
    case 3:
        return 8;
    case 4:
        return 0xE;
    case 5:
        return 2;
    case 6:
        return RoomNameExtra(a);
    case 7:
        return RoomNameBowling(a);
    case 8:
        return RoomNameHeaven(a);
    case 9:
        return RoomNameApart(a);
    case 10:
        return RoomNameHospital(a);
    case 11:
        return RoomNameDelusion(a);
    case 12:
        return RoomNameHotelFace(a);
    case 13:
        return RoomNameHotelBack(a);
    case 14:
        return RoomNameLastStage(a);
    case 15:
        return 0xBF;
    case 16:
        return RoomNameMansion(a);
    case 17:
        return 0xE;
    }
    return 0;
}
