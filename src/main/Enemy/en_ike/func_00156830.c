/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage();
void func_00157EF0(s8 *, s32);
void enInitPath(void *, f32);
void enSetTimer(s8 *, s32);
f32 enGetPlayerDirection(s8 *);
void enMoveAngle(void *, f32);
f32 enGetPlayerDistance(s8 *);
void shSinCosV_Scale(void *, f32, f32);
s32 enIKECanSeePlayer2(s8 *);
s32 enReduceTimer(s8 *);
void enIKECheckNearPlayer();
void enIKESoundSigns(s8 *);

#define B(o) M2C_FIELD(dp, s8 *, o)
#define F(o) M2C_FIELD(dp, f32 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
#define SET(m) { B(2) = m; B(3) = 0; }
void enIKECtrlKick(s8 *dp) {
    f32 dist;
    s32 r;
    s32 k;
    s8 *sc;
    f32 y, d;
    f32 rad;

    if (enCheckDamage() != 0) {
        SET(9);
        return;
    }
    if (B(3) == 0) {
        func_00157EF0(dp, 1);
        sc = SC;
        enInitPath(dp + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        enSetTimer(dp, 0xB4);
        B(0xDC) = 0;
        B(3) += 1;
    }
    F(0x28) = enGetPlayerDirection(dp);
    rad = 0.017453292f;
    enMoveAngle(dp + 0x24, rad);
    dist = enGetPlayerDistance(dp);
    d = V2001(dist - 500.0f, 750.0f - dist);
    y = F(0x24);
    M2C_FIELD(SC, f32 *, 0x34) = y;
    shSinCosV_Scale(dp + 0x40, y, d);
    r = enIKECanSeePlayer2(dp);
    if (r == 3) {
        SET(7);
    } else if (r == (k = 2)) {
        SET(6);
    } else if (!(dist <= 1000.0f)) {
        B(2) = k;
        B(3) = 0;
    } else if (enReduceTimer(dp) <= 0) {
        V2001(SET(7), do SET(3) while (0));
    }
    enIKECheckNearPlayer(dp);
    enIKESoundSigns(dp);
}
