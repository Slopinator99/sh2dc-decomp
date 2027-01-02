/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_edb_local.h"

int enEDBGetDefAfford();
void enEDBAddAfford();

void enEDBAddAfford(EnLOCAL_DATA *dp) {
    s32 temp_v0;

    temp_v0 = enEDBGetDefAfford();
    if (temp_v0 < (dp->u.edb.afford += 3)) {
        dp->u.edb.afford = temp_v0;
    }
}
