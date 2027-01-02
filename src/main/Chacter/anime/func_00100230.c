/* shCharacterStayModelExecNthParts (src/Chacter/anime.c, beta debug symbols, exact) */
#include "sub_character.h"
typedef struct { float x, y, z, w; } V4;
void sceVu0RotMatrix(void *, void *, void *);

void shCharacterStayModelExecNthParts(shSkelton *stp, float *pos, void *rot) {
    V4 save = (*(V4 *)&stp->src_m.d[3]);

    stp->src_m.d[3][0] = stp->src_m.d[3][1] = stp->src_m.d[3][2] = 0.0f;
    sceVu0RotMatrix(&stp->src_m.d[0][0], &stp->des_m.d[0][0], rot);
    stp->src_m.d[3][0] = pos[0];
    stp->src_m.d[3][1] = pos[1];
    stp->src_m.d[3][2] = pos[2];
    stp->src_t.x = pos[0];
    stp->src_t.y = pos[1];
    stp->src_t.z = pos[2];
}
