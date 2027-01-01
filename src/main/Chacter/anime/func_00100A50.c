/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern M4 kt_unit_matrix;
void func_002BE148(M4 *, M4 *, V4 *);
void func_002BDC88(M4 *, M4 *);
void func_002BDBB8(void *, M4 *, void *);
void shCharacterAnimePartsControl(void *unused, s8 *sc, f32 *d) {
    M4 a;
    M4 b;
    V4 v;
    f32 x, y, z;
    s8 *q;

    x = M2C_FIELD(sc, f32 *, 0x40);
    y = M2C_FIELD(sc, f32 *, 0x44);
    z = M2C_FIELD(sc, f32 *, 0x48);
    M2C_FIELD(sc, f32 *, 0x40) = 0.0f;
    M2C_FIELD(sc, f32 *, 0x44) = 0.0f;
    M2C_FIELD(sc, f32 *, 0x48) = 0.0f;
    v.x = -d[0];
    v.y = -d[1];
    v.z = -d[2];
    func_002BE148(&b, &kt_unit_matrix, &v);
    func_002BDC88(&a, &b);
    q = sc + 0x10;
    func_002BDBB8(q, &a, q);
    M2C_FIELD(sc, f32 *, 0x40) = x;
    M2C_FIELD(sc, f32 *, 0x44) = y;
    M2C_FIELD(sc, f32 *, 0x48) = z;
    sc[0xE3] = 0;
}
