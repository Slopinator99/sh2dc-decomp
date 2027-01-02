/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern M4 kt_unit_matrix;
void sceVu0RotMatrix(M4 *, M4 *, V4 *);
void sceVu0TransposeMatrix(M4 *, M4 *);
void sceVu0MulMatrix(void *, M4 *, void *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x40];
    /* 0x40 */ f32 x40;
    /* 0x44 */ f32 x44;
    /* 0x48 */ f32 x48;
} Unk100A50;
void shCharacterAnimePartsControl(void *unused, s8 *sc, f32 *d) {
    M4 a;
    M4 b;
    V4 v;
    f32 x, y, z;
    s8 *q;

    x = ((Unk100A50 *)sc)->x40;
    y = ((Unk100A50 *)sc)->x44;
    z = ((Unk100A50 *)sc)->x48;
    ((Unk100A50 *)sc)->x40 = 0.0f;
    ((Unk100A50 *)sc)->x44 = 0.0f;
    ((Unk100A50 *)sc)->x48 = 0.0f;
    v.x = -d[0];
    v.y = -d[1];
    v.z = -d[2];
    sceVu0RotMatrix(&b, &kt_unit_matrix, &v);
    sceVu0TransposeMatrix(&a, &b);
    q = sc + 0x10;
    sceVu0MulMatrix(q, &a, q);
    ((Unk100A50 *)sc)->x40 = x;
    ((Unk100A50 *)sc)->x44 = y;
    ((Unk100A50 *)sc)->x48 = z;
    sc[0xE3] = 0;
}
