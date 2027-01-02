/* CFLAGS: -O2,p */
/* MariaSetColumn_CloseToTarget (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
#include "vector_types.h"
typedef struct {
    Vec4Xyzw a;
    Vec4Xyzw b;
} Col;
typedef struct {
    char pad0[0x10];
    Col col; /* 0x10 */
} Obj;
extern Col D_011C1BE0;
extern Col D_011C1C10;

void MariaSetColumn_CloseToTarget(Obj *m, Obj *t) {
    D_011C1BE0 = m->col;
    D_011C1C10 = t->col;
}
