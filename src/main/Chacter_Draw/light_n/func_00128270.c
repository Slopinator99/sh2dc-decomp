/* UpdateSParam (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */

#include "sh2_types.h"
void UpdateSParam(Light *a0) {
    float a = a0->s_start;
    float b = a0->s_end;
    float q = 1.0f / (a - b);
    float r = -(q * b);

    a0->s_a = q;
    a0->s_b = r;
}
