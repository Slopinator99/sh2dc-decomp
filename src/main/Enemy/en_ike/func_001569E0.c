/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage();
void enInitPath(EnPATH_DATA *, f32);
s32 enIKECheckNearPlayer();
s32 enIKESetAnime();
s32 enIKESoundSwing();
f32 shSinF(f32);
s32 shRandI();
f32 shGetDT();

void enIKECtrlSwing(EnLOCAL_DATA *arg0) {
    f32 var_f20;
    f32 c;
    s32 k;
    s32 s;
    s8 temp_v1;
    s32 var_s0;
    SubCharacter *sc;

    if (enCheckDamage() != 0) {
        arg0->mlv = 9;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enIKESetAnime(arg0, 1);
        sc = arg0->scp;
        enInitPath((EnPATH_DATA *)((s8 *)arg0 + 0x24), sc->rot.y);
        arg0->u.ike.direc = (shRandI() >> 0xA) & 1;
        arg0->u.ike.swing = 0.0f;
        arg0->slv = arg0->slv + 1;
    }
    var_s0 = arg0->u.ike.direc;
    if (!(arg0->slv & 1)) {
        var_s0 ^= 1;
    }
    var_f20 = arg0->u.ike.swing + (3.1415927f * shGetDT());
    arg0->u.ike.swing = var_f20;
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 1:
    case 4:
        if (!(var_f20 <= (c = 1.5707964f))) {
            arg0->u.ike.swing = arg0->u.ike.swing - c;
            arg0->slv = arg0->slv + 1;
            s = arg0->slv;
            if (s == (k = 2)) {
                enIKESoundSwing(arg0);
            } else {
                var_f20 = 0.0f;
                arg0->mlv = k;
                arg0->slv = 0;
            }
        }
        var_f20 = 0.17453292f * shSinF(2.0f * var_f20);
        break;
    case 2:
    case 3:
        if (!(var_f20 <= (c = 3.1415927f))) {
            arg0->u.ike.swing = arg0->u.ike.swing - c;
            arg0->slv = arg0->slv + 1;
            if (arg0->slv == 3) {
                enIKESoundSwing(arg0);
            }
        }
        var_f20 = 0.6981317f * shSinF(var_f20);
        break;
    }
    if (var_s0 != 0) {
        var_f20 = -var_f20;
    }
    arg0->scp->rot.x = var_f20;
    arg0->trx = var_f20;
    enIKECheckNearPlayer(arg0);
}
