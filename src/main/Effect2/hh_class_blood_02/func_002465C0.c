/* CFLAGS: -O2,p */
/* HH_Class_Blood_02_DesignateLocation_CollisionCheck (src/Effect2/hh_class_blood_02.c, beta debug symbols) */
#include "vector_types.h"
typedef struct {
    FloatVec4 *vtx;          /* 0x0 */
    int pad4;
    unsigned int num;   /* 0x8 */
    int padC;
} Shape;
typedef struct {
    char pad00[0x12];
    unsigned char kind; /* 0x12 */
    char pad13[0x1D];
    FloatVec4 pos;           /* 0x30 */
} BloodObj;
typedef struct {
    char pad00[0x10];
    FloatVec4 pos;           /* 0x10 */
} BloodElem;
void sceVu0MulVector(FloatVec4 *dst, FloatVec4 *a, FloatVec4 *b);
void sceVu0SubVector(FloatVec4 *dst, FloatVec4 *a, FloatVec4 *b);
float sceVu0InnerProduct(FloatVec4 *a, FloatVec4 *b);
extern Shape D_0039A2F0[];

int HH_Class_Blood_02_DesignateLocation_CollisionCheck(void *pBlock, BloodElem *el, FloatVec4 *p) {
    int r;
    BloodObj *o;
    Shape *sh;
    FloatVec4 *vtx;
    unsigned int num;
    unsigned int i;
    float d;
    float max;
    float min;
    FloatVec4 t;
    FloatVec4 u;

    r = 0;
    o = pBlock;
    sh = &D_0039A2F0[o->kind];
    vtx = sh->vtx;
    num = sh->num;

    i = 1;
    while (i < num) {
        sceVu0MulVector(&t, &o->pos, &vtx[i]);
        d = sceVu0InnerProduct(&t, &t);
        if (i == 1) {
            min = d;
            max = d;
        }
        if (d < min) {
            min = d;
            asm { nop }
        }
        if (!(d <= max)) {
            max = d;
            asm { nop }
        }
        i++;
        asm { nop }
    }
    sceVu0SubVector(&u, p, &el->pos);
    d = sceVu0InnerProduct(&u, &u);
    min *= 0.95f;
    if (d < min) {
        r = 1;
    }
    return r;
}
