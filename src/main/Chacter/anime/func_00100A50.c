/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"
#include "vector_types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern VecMtx4 kt_unit_matrix;
void sceVu0RotMatrix(VecMtx4 *, VecMtx4 *, V4 *);
void sceVu0TransposeMatrix(VecMtx4 *, VecMtx4 *);
void sceVu0MulMatrix(void *, VecMtx4 *, void *);
/* What the code shows of this data; names of the fields are ours. */
void shCharacterAnimePartsControl(void *unused, s8 *sc, f32 *d) {
    VecMtx4 a;
    VecMtx4 b;
    V4 v;
    f32 x, y, z;
    s8 *q;

    x = ((shSkelton *)sc)->src_m.d[3][0];
    y = ((shSkelton *)sc)->src_m.d[3][1];
    z = ((shSkelton *)sc)->src_m.d[3][2];
    ((shSkelton *)sc)->src_m.d[3][0] = 0.0f;
    ((shSkelton *)sc)->src_m.d[3][1] = 0.0f;
    ((shSkelton *)sc)->src_m.d[3][2] = 0.0f;
    v.x = -d[0];
    v.y = -d[1];
    v.z = -d[2];
    sceVu0RotMatrix(&b, &kt_unit_matrix, &v);
    sceVu0TransposeMatrix(&a, &b);
    q = sc + 0x10;
    sceVu0MulMatrix(q, &a, q);
    ((shSkelton *)sc)->src_m.d[3][0] = x;
    ((shSkelton *)sc)->src_m.d[3][1] = y;
    ((shSkelton *)sc)->src_m.d[3][2] = z;
    sc[0xE3] = 0;
}
