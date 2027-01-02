/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage();
void enIKESetAnime(EnLOCAL_DATA *, s32);
void enInitPath(EnPATH_DATA *, f32);
void enSetTimer(EnLOCAL_DATA *, s32);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
void enMoveAngle(EnPATH_DATA *, f32);
f32 enGetPlayerDistance(EnLOCAL_DATA *);
void shSinCosV_Scale(void *, f32, f32);
s32 enIKECanSeePlayer2(EnLOCAL_DATA *);
s32 enReduceTimer(EnLOCAL_DATA *);
void enIKECheckNearPlayer();
void enIKESoundSigns(EnLOCAL_DATA *);

void enIKECtrlKick(EnLOCAL_DATA *dp) {
    f32 dist;
    s32 r;
    s32 k;
    SubCharacter *sc;
    f32 y, d;
    f32 rad;

    if (enCheckDamage() != 0) {
        { dp->mlv = 9; dp->slv = 0; };
        return;
    }
    if (dp->slv == 0) {
        enIKESetAnime(dp, 1);
        sc = dp->scp;
        enInitPath((EnPATH_DATA *)((s8 *)dp + 0x24), sc->rot.y);
        enSetTimer(dp, 0xB4);
        dp->u.ike.direc = 0;
        dp->slv += 1;
    }
    dp->path.markangle = enGetPlayerDirection(dp);
    rad = 0.017453292f;
    enMoveAngle((EnPATH_DATA *)((s8 *)dp + 0x24), rad);
    dist = enGetPlayerDistance(dp);
    d = V2001(dist - 500.0f, 750.0f - dist);
    y = dp->path.angle;
    dp->scp->rot.y = y;
    shSinCosV_Scale((s8 *)dp + 0x40, y, d);
    r = enIKECanSeePlayer2(dp);
    if (r == 3) {
        { dp->mlv = 7; dp->slv = 0; };
    } else if (r == (k = 2)) {
        { dp->mlv = 6; dp->slv = 0; };
    } else if (!(dist <= 1000.0f)) {
        dp->mlv = k;
        dp->slv = 0;
    } else if (enReduceTimer(dp) <= 0) {
        V2001({ dp->mlv = 7; dp->slv = 0; }, do { dp->mlv = 3; dp->slv = 0; } while (0));
    }
    enIKECheckNearPlayer(dp);
    enIKESoundSigns(dp);
}
