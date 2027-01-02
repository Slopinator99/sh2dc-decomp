/* CFLAGS: -O2,p */
/* drawEnvCopyLightVector: a name of ours, the original name is not known */
#include "types.h"

typedef struct { s8 pad[0x10]; s8 v[0x10]; } E32;
typedef struct { s8 pad[0x10]; E32 e[1]; } H241;
H241 *Get_NowDrawEnvData();
s32 sceVu0CopyVector();

void drawEnvCopyLightVector(s32 arg0, s32 arg1) {
    E32 *p = Get_NowDrawEnvData()->e;
    p += arg1;
    sceVu0CopyVector(arg0, p->v);
}
