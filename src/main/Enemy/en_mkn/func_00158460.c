/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[7])(s8 *); } Tbl;
extern Tbl D_002D3760;
void enMKNCtrlMain(EnLOCAL_DATA *dp) {
    Tbl t = D_002D3760;
    t.f[dp->kind2]((s8 *)dp);
}
