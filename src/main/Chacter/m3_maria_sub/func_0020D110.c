/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* MariaSetHeight (src/Chacter/m3_maria_sub.c, beta debug symbols) */
typedef struct {
    float v[4];
} Vec4;
void clCheckHitEyesOnlyFloor(void *w, SubCharacter *o, float *a, float *b);
void SCFreefallSwitch(SubCharacter *o, int a);
float shGetDT(void); /* shGetDT */
extern unsigned char D_012361E0;
extern char D_011C1B10[];
extern int D_003FF980;
extern float D_011C1B24;
extern Vec4 D_011C1B30;
extern float D_011C1924;
extern float D_003FF7A4;

void MariaSetHeight(SubCharacter *o) {
    float a[4];
    float b[4];
    float g;
    register float *ps;
    register float *pa;
    register float *pb;

    pa = a;
    ps = &o->pos.x;
    asm {
        ASM_NOREORDER
        lq t7, 0(ps)
        sq t7, 0(pa)
        ASM_REORDER
    }
    pb = b;
    asm {
        ASM_NOREORDER
        lq t7, 0(pa)
        sq t7, 0(pb)
        ASM_REORDER
    }
    if (D_012361E0 == 0xE) {
        a[1] -= 2100.0f;
        b[1] += 2100.0f;
    } else {
        a[1] -= 250.0f;
        b[1] += 1500.0f;
    }
    clCheckHitEyesOnlyFloor(D_011C1B10, o, a, b);
    if (D_003FF980 == 1) {
        o->grnd_height = D_011C1B24;
        (*(Vec4 *)&o->grnd_normal) = D_011C1B30;
    }
    D_011C1924 = o->grnd_height;
    if (D_011C1924 <= o->pos.y) {
        o->spd_y = 0.0f;
        o->pos.y = D_011C1924;
    } else {
        g = 9.8f * shGetDT();
        o->spd_y += g * shGetDT();
        if (!(D_003FF7A4 <= 100.0f + o->pos.y)) {
            SCFreefallSwitch(o, 1);
        } else {
            o->spd_y = 0.0f;
            o->pos.y = D_011C1924;
        }
        o->spd_y = 0.0f;
        o->pos.y = D_011C1924;
    }
}
