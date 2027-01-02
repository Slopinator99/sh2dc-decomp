/* CFLAGS: -O2,p */
/* PlayerInitOnConnect: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *volatile D_003FF780; extern _CL_HITPOLY_COLUMN D_003FFA40, D_003FFA70; extern f32 D_003FFAA0, D_003FFAA4;
extern s32 D_003FF8B4, D_003FF8B0; extern f32 D_003FF7A4;
void playerSetRoomLimit(void); s32 RoomNameJms(void); void playerAnimeStateClear(void); void playerResetMoveAngle(SubCharacter *);
void PlayerInitOnConnect(void) {

    D_003FFA70.kind = 1;
    D_003FFA40.kind = 1;
    D_003FFA70.weight = 2;
    D_003FFA40.weight = 2;
    D_003FFA40.material = 6;
    D_003FFA70.material = 0;
    D_003FFA70.shape = 3;
    D_003FFA40.shape = 3;
    D_003FFA40.p[0][3] = D_003FFA70.p[0][3] = 1.0f;
    D_003FFA40.p[1][0] = D_003FFA70.p[0][0] = 0.0f;
    D_003FFA40.p[1][2] = D_003FFA70.p[0][2] = 0.0f;
    D_003FFA40.p[0][0] = D_003FFA70.p[0][0] = D_003FF780->pos.x;
    D_003FFA40.p[0][1] = D_003FFA70.p[0][1] = -50.0f + D_003FF780->pos.y;
    D_003FFA40.p[0][2] = D_003FFA70.p[0][2] = D_003FF780->pos.z;
    D_003FFA40.p[1][1] = D_003FFA70.p[1][1] = -850.0f + D_003FF780->pos.y;
    D_003FFA40.p[1][3] = D_003FFA70.p[1][3] = 200.0f;
    D_003FFAA0 = 0.0f;
    D_003FFAA4 = 0.0f;
    D_003FF780->spd_org = 0.0f;
    D_003FF780->spd = 0.0f;
    playerSetRoomLimit();
    D_003FF8B0 = D_003FF8B4;
    D_003FF8B4 = RoomNameJms();
    if (D_003FF8B0 == 0x5D && D_003FF8B4 == 0x5E) {
        D_003FF780->grnd_height = 0.0f;
        D_003FF7A4 = 0.0f;
    }
    playerAnimeStateClear();
    playerResetMoveAngle(D_003FF780);
}
