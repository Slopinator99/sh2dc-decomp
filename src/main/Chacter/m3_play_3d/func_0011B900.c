/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "Chacter/m3_play_3d_local.h"

void lower_lturn180_3d();
void PlayerUpdateStatusStand3D();
void shCharacterAnimeSpeedAdd_();
extern unsigned char D_003FFCAC;
extern float D_003FFD48;
extern f32 D_003FF794;
extern f32 D_003FF79C;

void lower_lturn180_3d(SubCharacter *p) {
    f32 var_f1;
    f32 var_f20;

    if (D_003FFCAC == 8) {
        var_f20 = 4.712389f * D_003FFD48;
        shCharacterAnimeSpeedAdd_(p, 2, -0x400);
        shCharacterAnimeSpeedAdd_(p, 1, -0x400);
    } else {
        var_f20 = 5.4977875f * D_003FFD48;
    }
    p->spd = 0.0f;
    p->spd_org = 0.0f;
    D_003FF79C += var_f20;
    p->rot.y -= var_f20;
    if (!(D_003FF79C < 3.1415927f)) {
        PlayerUpdateStatusStand3D(p);
        p->rot.y = D_003FF794;
    }
    var_f1 = p->rot.y;
    p->rot.y = (var_f1 > 3.1415927f) ? var_f1 - 6.2831855f : ((var_f1 < -3.1415927f) ? 6.2831855f + var_f1 : var_f1);
}
