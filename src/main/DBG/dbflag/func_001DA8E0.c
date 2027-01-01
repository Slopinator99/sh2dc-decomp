/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern u32 dbflag_reserved;
extern s8 *dbflag_explain[];
extern s8 D_003C5100[], D_003C5120[], D_003C5160[], D_003C5190[], D_003C51D0[];
void verbose(s32, s8 *, ...);
s32 dbFlagReserve(u32 flag, s8 *msg) {
    u32 check;
    s8 **explain;
    if (dbflag_reserved & flag) {
        verbose(1, D_003C5120, flag, msg);
        verbose(2, D_003C5160, dbflag_reserved);
        for (check = 1, explain = dbflag_explain; check != 0; check <<= 1, explain++) {
            if (check & dbflag_reserved) {
                verbose(3, D_003C5190, check, *explain ? *explain : D_003C5100);
            }
        }
        return 0;
    }
    for (check = 1, explain = dbflag_explain; check != 0; check <<= 1, explain++) {
        if (check & flag) {
            dbflag_reserved |= check;
            *explain = msg;
        }
    }
    verbose(4, D_003C51D0, flag, msg);
    return 1;
}
