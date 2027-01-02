/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "Enemy/en_types.h"

extern EnStateTable7 D_002D43A0;
void enSCUCtrlMain(EnLOCAL_DATA *dp) {
    EnStateTable7 t = D_002D43A0;
    t.f[dp->kind2]((s8 *)dp);
}
