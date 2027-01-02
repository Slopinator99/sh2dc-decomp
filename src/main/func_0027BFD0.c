/* CFLAGS: -O1,p */
/* playerIsInRect: a name of ours, the original name is not known */
#include "sub_character.h"

extern SubCharacter *D_003FF780;

int playerIsInRect(float *min, float *max) {
    SubCharacter *scp = D_003FF780;
    float x, z;

    x = scp->pos.x;
    if (x > min[0] && x < max[0]) {
        z = scp->pos.z;
        if (z > min[2] && z < max[2]) {
            return 1;
        }
    }
    return 0;
}
