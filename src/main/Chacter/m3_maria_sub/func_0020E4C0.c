/* CFLAGS: -O2,p */
/* MariaUpdatePosition (src/Chacter/m3_maria_sub.c, beta debug symbols) */
#include "sub_character.h"
#define WRAP(a) ((a) > 3.1415927f ? (a) - 6.2831855f : ((a) < -3.1415927f ? 6.2831855f + (a) : (a)))
extern unsigned char D_011C1A3A;
extern void (*D_003742F0[])(SubCharacter *o);
extern float D_011C1D80;
extern float D_011C1950;
extern float D_011C1930;
extern float D_011C1934;
extern float D_011C1938;
float func_00175440(float x);               /* shSinF */
float func_001754F0(float x);               /* shCosF */
void func_0011EA90(SubCharacter *o, float *v);

void func_0020E4C0(SubCharacter *o) {
    float k;

    D_003742F0[D_011C1A3A](o);
    switch (D_011C1A3A) {
    case 8:
    case 5:
        o->pos_spd.x = o->spd * D_011C1D80 * func_00175440(WRAP(o->rot.y + o->spd_roty));
        o->pos_spd.z = o->spd * D_011C1D80 * func_001754F0(WRAP(o->rot.y + o->spd_roty));
        break;
    default:
        o->pos_spd.x = o->spd * D_011C1D80 * func_00175440(WRAP(D_011C1950));
        o->pos_spd.z = o->spd * D_011C1D80 * func_001754F0(WRAP(D_011C1950));
        o->spd_roty = 0.0f;
        break;
    }
    o->pos_spd.y = o->spd_y;
    k = 1.0f;
    o->pos_spd.x = k * (o->pos_spd.x * k);
    o->pos_spd.z = k * (o->pos_spd.z * k);
    D_011C1930 = o->pos_spd.x;
    D_011C1934 = o->pos_spd.y;
    D_011C1938 = o->pos_spd.z;
    D_011C1930 = 500.0f * D_011C1930;
    D_011C1934 = 500.0f * D_011C1934;
    D_011C1938 = 500.0f * D_011C1938;
    func_0011EA90(o, &D_011C1930);
}
