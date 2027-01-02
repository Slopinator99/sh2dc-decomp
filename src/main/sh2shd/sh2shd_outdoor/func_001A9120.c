/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 a, b, c, d, e, f, g, h; } Gh; typedef struct { s8 p[0x60]; Gh head; } Geom;
typedef struct { f32 m[4][4]; f32 pos[4]; f32 length_fl32_0; s32 length_ui32_1; s8 p58[0xC]; Geom *geom; s8 p68[8]; } Ob;
typedef struct { s8 p[4]; u8 n; s8 p5[0x3F]; Ob *ob; } Man; 
void sceVu0InversMatrix(f32 (*)[4], Ob *); void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *);
void sh2shd_renew_outdoor_man_for_parallel(Man *man, f32 *spot, SHADOW_ENV *env) {
    f32 wl[4][4];
    Gh head;
    s32 i;

    for (i = 0; i < man->n; i++) {
        head = man->ob[i].geom->head;
        sceVu0InversMatrix(wl, &man->ob[i]);
        sceVu0ApplyMatrix(man->ob[i].pos, wl, spot);
        if (head.b == 3) {
            if (env->leng < 8000.0f) {
                man->ob[i].length_fl32_0 = 8000.0f;
            } else {
                man->ob[i].length_fl32_0 = env->leng;
            }
        } else if (head.b == 4) {
            if (env->leng < 10000.0f) {
                man->ob[i].length_fl32_0 = 10000.0f;
            } else {
                man->ob[i].length_fl32_0 = env->leng;
            }
        } else {
            man->ob[i].length_fl32_0 = env->leng;
        }
        man->ob[i].length_ui32_1 = env->clip_kind;
    }
}
