/* CFLAGS: -O2,p */
/* drawEnvGetLightSource: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { u8 b[0x30]; } It; typedef struct { u8 p[0xC]; s16 id; s16 xE; u8 a[0xA0]; u8 b[1]; } Wk; extern Wk *NowDrawEnvData; extern u8 D_0123626C;
static inline s32 num(s16 i) { s32 n = i & 0xFF; if (D_0123626C == 0 && n > 0) n--; return n; }
void *drawEnvGetLightSource(s32 *out) { s32 t; u32 id; s32 n; u8 *r; t = (NowDrawEnvData->id & 0xFF00) >> 8; *out = t; id = NowDrawEnvData->id; if (!!id == 0) return 0; else { if (t == 1) r = NowDrawEnvData->a; else r = NowDrawEnvData->b; n = V2001(num(NowDrawEnvData->id), (NowDrawEnvData->id & 0xFF) - 1); r += n * V2001(0x30, 0x10); } return r; }
