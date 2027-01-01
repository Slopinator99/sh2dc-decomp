/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x10]; s8 v[0x10]; } E32;
typedef struct { s8 pad[0x10]; E32 e[1]; } H241;
H241 *Get_NowDrawEnvData();
s32 func_002BDE38();

void func_00241440(s32 arg0, s32 arg1) {
    E32 *p = Get_NowDrawEnvData()->e;
    p += arg1;
    func_002BDE38(arg0, p->v);
}
