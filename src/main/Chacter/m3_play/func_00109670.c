/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *volatile D_003FF780; extern _CL_HITPOLY_COLUMN D_003FFA40, D_003FFA70; extern f32 D_003FFAA0, D_003FFAA4;
void player_close_to_value(f32 *, f32, f32); f32 shSinF(f32); f32 shCosF(f32);
void PlayerSetColumn_CloseToTarget(_CL_HITPOLY_COLUMN *mov, _CL_HITPOLY_COLUMN *atk, f32 *mov_z, f32 *atk_z) {
    D_003FFA40.p[0][0] = D_003FFA70.p[0][0] = D_003FF780->pos.x;
    D_003FFA40.p[0][1] = D_003FFA70.p[0][1] = -50.0f + D_003FF780->pos.y;
    D_003FFA40.p[1][0] = D_003FFA70.p[1][0] = D_003FF780->pos.z;
    D_003FFA40.p[1][1] = D_003FFA70.p[1][1] = 1.0f;
    D_003FFA40.p[2][0] = D_003FFA70.p[2][0] = 0.0f;
    D_003FFA40.p[2][1] = D_003FFA70.p[2][1] = -850.0f + D_003FF780->pos.y;
    D_003FFA40.p[3][0] = D_003FFA70.p[3][0] = 0.0f;
    player_close_to_value(&D_003FFA40.p[3][1], mov->p[3][1], 5.0f);
    player_close_to_value(&D_003FFA70.p[3][1], atk->p[3][1], 5.0f);
    player_close_to_value(&D_003FFAA0, *mov_z, 5.0f);
    player_close_to_value(&D_003FFAA4, *atk_z, 5.0f);
    D_003FFA40.p[0][0] += D_003FFAA0 * shSinF(D_003FF780->rot.y);
    D_003FFA40.p[1][0] += D_003FFAA0 * shCosF(D_003FF780->rot.y);
    D_003FFA70.p[0][0] += D_003FFAA4 * shSinF(D_003FF780->rot.y);
    D_003FFA70.p[1][0] += D_003FFAA4 * shCosF(D_003FF780->rot.y);
}
