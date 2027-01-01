/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[7])(s8 *); } Tbl;
extern Tbl D_002D4590;
void enTYUCtrlMain(EnLOCAL_DATA *dp) {
    Tbl t = D_002D4590;
    t.f[dp->kind2]((s8 *)dp);
}
