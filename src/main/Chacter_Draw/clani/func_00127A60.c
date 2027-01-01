/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
u16 NClusters(s8 *p) {
    return M2C_FIELD(p, u16 *, 8);
}
