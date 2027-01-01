/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a, b; s32 c, d; s32 pC; f32 p0[4]; f32 p1[3]; f32 r; } Col;
extern SubCharacter *volatile D_003FF780; extern Col D_003FFA40, D_003FFA70; extern f32 D_003FFAA0, D_003FFAA4;
void func_00113D90(f32 *, f32, f32); f32 func_00175440(f32); f32 func_001754F0(f32);
void func_00109670(Col *mov, Col *atk, f32 *mov_z, f32 *atk_z) {
    D_003FFA40.p0[0] = D_003FFA70.p0[0] = D_003FF780->pos.x;
    D_003FFA40.p0[1] = D_003FFA70.p0[1] = -50.0f + D_003FF780->pos.y;
    D_003FFA40.p0[2] = D_003FFA70.p0[2] = D_003FF780->pos.z;
    D_003FFA40.p0[3] = D_003FFA70.p0[3] = 1.0f;
    D_003FFA40.p1[0] = D_003FFA70.p1[0] = 0.0f;
    D_003FFA40.p1[1] = D_003FFA70.p1[1] = -850.0f + D_003FF780->pos.y;
    D_003FFA40.p1[2] = D_003FFA70.p1[2] = 0.0f;
    func_00113D90(&D_003FFA40.r, mov->r, 5.0f);
    func_00113D90(&D_003FFA70.r, atk->r, 5.0f);
    func_00113D90(&D_003FFAA0, *mov_z, 5.0f);
    func_00113D90(&D_003FFAA4, *atk_z, 5.0f);
    D_003FFA40.p0[0] += D_003FFAA0 * func_00175440(D_003FF780->rot.y);
    D_003FFA40.p0[2] += D_003FFAA0 * func_001754F0(D_003FF780->rot.y);
    D_003FFA70.p0[0] += D_003FFAA4 * func_00175440(D_003FF780->rot.y);
    D_003FFA70.p0[2] += D_003FFAA4 * func_001754F0(D_003FF780->rot.y);
}
