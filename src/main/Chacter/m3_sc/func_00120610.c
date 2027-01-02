#include "sh2_types.h"
/* shCharacterStayObjectNthPartsGet1st (src/Chacter/m3_sc.c, beta debug symbols, exact) */
void shCharacterStayObjectNthPartsGet1st(SubCharacter *scp, int no, float *pos, int *rot) {
    int i;
    shSkelton *sk = ((SubCharacterDisp *)scp)->anime.top;

    for (i = 0; i < no; i++) {
        sk = sk->next;
    }
    pos[0] = sk->des_t.x;
    pos[1] = sk->des_t.y;
    pos[2] = sk->des_t.z;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
}
