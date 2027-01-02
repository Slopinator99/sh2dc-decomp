/* CFLAGS: -O2,p */
/* mirrorCalcViewMatrix: a name of ours, the original name is not known */
#include "types.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 m[4]; } M4;
extern M4 D_002D4950;
extern V4 D_010F6CD0;
extern V4 D_0064DD70;
extern V4 D_0064DD50;
extern V4 D_0064DD60;
extern s8 *D_003FF780;
void sceVu0CopyMatrix(M4 *, V4 *);
void sceVu0InversMatrix(M4 *, M4 *);
void sceVu0ApplyMatrix(V4 *, M4 *, void *);
void vwGetViewPosition(V4 *);
void sceVu0SubVector(V4 *, void *, V4 *);
void sceVu0UnitMatrix(M4 *);
void sceVu0RotMatrixY(M4 *, M4 *, f32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x34];
    /* 0x34 */ f32 x34;
} Unk17B610;
void mirrorCalcViewMatrix(void) {
    M4 m;
    M4 t = D_002D4950;

    sceVu0CopyMatrix(&m, &D_010F6CD0);
    sceVu0InversMatrix(&m, &m);
    sceVu0ApplyMatrix(&D_0064DD70, &m, &t);
    vwGetViewPosition(&D_0064DD50);
    sceVu0SubVector(&D_0064DD50, D_003FF780 + 0x20, &D_0064DD50);
    sceVu0UnitMatrix(&m);
    sceVu0RotMatrixY(&m, &m, ((Unk17B610 *)D_003FF780)->x34);
    sceVu0ApplyMatrix(&D_0064DD60, &m, &t);
}
