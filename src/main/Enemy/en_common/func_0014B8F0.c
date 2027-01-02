/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA enLocalWork_Data[];
void enEventDriven(s32 event, s32 id) {
    s32 i;
    EnLOCAL_DATA *dp;
    dp = enLocalWork_Data;
    switch (event) {
    case 0:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->kind2 != 0) {
                dp->kind2 = 0;
            }
        }
        break;
    case 1:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind != 0 && dp->kind2 != 1) {
                dp->kind2 = 3;
            }
        }
        break;
    case 2:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 2 && dp->sslv == 6) {
                dp->sslv = 7;
            }
        }
        break;
    case 3:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 4) {
                dp->kind2 = 4;
                dp->mlv = 3;
            }
        }
        break;
    case 4:
        for (i = 0; i < 32; i++, dp++) {
            if (dp->kind == 5 && dp->kind2 == 4) {
                dp->mlv = event;
                dp->slv = id;
            }
        }
        break;
    }
}
