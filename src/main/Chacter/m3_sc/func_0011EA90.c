/* SCAddPos (src/Chacter/m3_sc.c, beta debug symbols, exact) */

#include "sub_character.h"
typedef struct B {
    float f0;
    float f4;
    float f8;
} B;

void SCAddPos(SubCharacter *a0, B *a1) {
    a0->pos.x = a0->pos.x + a1->f0;
    a0->pos.y += a1->f4;
    a0->pos.z += a1->f8;
    a0->pos.w = 1.0f;
}
