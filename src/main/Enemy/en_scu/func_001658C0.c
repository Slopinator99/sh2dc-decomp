/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { void (*f[7])(s8 *); } Tbl;
extern Tbl D_002D43A0;
void func_001658C0(s8 *dp) {
    Tbl t = D_002D43A0;
    t.f[M2C_FIELD(dp, s8 *, 1)](dp);
}
