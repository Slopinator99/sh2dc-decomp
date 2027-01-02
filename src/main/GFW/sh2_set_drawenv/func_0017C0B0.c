/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { s8 pad[4]; s32 *obj; s8 pad8[0x98C - 8]; s8 *m; s8 pad990[0xAA0 - 0x990]; s8 rot[0x30]; s8 vec[0x10]; s8 out[0xC90 - 0xAE0]; } Ent;
extern Ent D_00E82D80[];
extern V4 D_002D4990;
extern f32 D_0064DD80, D_0064DD88;
void sceVu0RotMatrixY(s8 *, void *, f32);
void sceVu0SubVector(V4 *, void *, V4 *);
void sceVu0ApplyMatrix(V4 *, s8 *, V4 *);
void sceVu0AddVector(s8 *, V4 *, V4 *);
void sceVu0InversMatrix(s8 *, s8 *);
s32 sh2gfw_Rotate_CD11(void) {
    s32 i;
    Ent *e;
    V4 t;
    V4 v;

    for (i = 0; i < 5; i++) {
        e = &D_00E82D80[i];
        if (e->obj != 0 && *e->obj == 0x4000B) {
            t = D_002D4990;
            sceVu0RotMatrixY(e->rot, e->m, -1.570796f);
            sceVu0SubVector(&v, e->m + 0x30, &t);
            v.x += (-1000.0f + D_0064DD80);
            v.z += (-8000.0f + D_0064DD88);
            v.w = 0.0f;
            sceVu0ApplyMatrix(&v, e->rot, &v);
            sceVu0AddVector(e->vec, &t, &v);
            sceVu0InversMatrix(e->out, e->rot);
            return 1;
        }
    }
    return 0;
}
