/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void enEDBSetMark(s8 *arg0, s8 arg1) {
    if (++M2C_FIELD(arg0, s8 *, 0xE0) >= 3) {
        M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    }
    (arg0 + 0xDD)[M2C_FIELD(arg0, s8 *, 0xE0)] = arg1;
}
