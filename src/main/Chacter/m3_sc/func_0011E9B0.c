/* shCharacterNeckAngleExec (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "sh2_types.h"

void shCharacterAnimePartsControl(shAnime3d *, shSkelton *, ShVec4 *);

int shCharacterNeckAngleExec(shAnime3d *ap) {
    shSkelton *sk = ap->top;

    while (sk != 0) {
        if (sk->untouchable == 0) {
            shCharacterAnimePartsControl(ap, sk, &ap->rot_neck);
        }
        sk = sk->next;
    }
    return 0;
}
