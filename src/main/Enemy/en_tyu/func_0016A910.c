/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "Enemy/en_types.h"

extern EnStateTable7 D_002D4590;
void enTYUCtrlMain(EnLOCAL_DATA *dp) {
    EnStateTable7 t = D_002D4590;
    t.f[dp->kind2]((s8 *)dp);
}
