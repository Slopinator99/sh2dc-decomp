/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

void enEDBSetMark(s8 *arg0, s8 arg1) {
    if (++((EnLOCAL_DATA *)arg0)->u.edb.mark_n >= 3) {
        ((EnLOCAL_DATA *)arg0)->u.edb.mark_n = 0;
    }
    (arg0 + 0xDD)[((EnLOCAL_DATA *)arg0)->u.edb.mark_n] = arg1;
}
