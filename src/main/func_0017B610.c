/* CFLAGS: -O2,p */
/* mirrorCalcViewMatrix: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"
#include "vector_types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
extern VecMtx4 D_002D4950;
extern V4 D_010F6CD0;
extern V4 D_0064DD70;
extern V4 D_0064DD50;
extern V4 D_0064DD60;
extern s8 *D_003FF780;
void sceVu0CopyMatrix(VecMtx4 *, V4 *);
void sceVu0InversMatrix(VecMtx4 *, VecMtx4 *);
void sceVu0ApplyMatrix(V4 *, VecMtx4 *, void *);
void vwGetViewPosition(V4 *);
void sceVu0SubVector(V4 *, void *, V4 *);
void sceVu0UnitMatrix(VecMtx4 *);
void sceVu0RotMatrixY(VecMtx4 *, VecMtx4 *, f32);
/* What the code shows of this data; names of the fields are ours. */
void mirrorCalcViewMatrix(void) {
    VecMtx4 m;
    VecMtx4 t = D_002D4950;

    sceVu0CopyMatrix(&m, &D_010F6CD0);
    sceVu0InversMatrix(&m, &m);
    sceVu0ApplyMatrix(&D_0064DD70, &m, &t);
    vwGetViewPosition(&D_0064DD50);
    sceVu0SubVector(&D_0064DD50, D_003FF780 + 0x20, &D_0064DD50);
    sceVu0UnitMatrix(&m);
    sceVu0RotMatrixY(&m, &m, ((SubCharacter *)D_003FF780)->rot.y);
    sceVu0ApplyMatrix(&D_0064DD60, &m, &t);
}
