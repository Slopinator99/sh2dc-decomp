/* CC: ee-gcc -O2 -G0 --cc01 */
/* sceSdRemote (libsdr): named after the public Sony SDK function that does the same */
#include "types.h"
#include "sce/sifrpc_types.h"

/* */

typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - 56
#define va_arg(a, t) (*(t *)((a += 8) - 8))

extern s32 D_01F24240[16], D_01F24280[], D_003B2300, D_003B2308, D_003B230C, D_003B2310, D_003B2314, D_003B2318, D_003B231C, D_003B2320, D_003B2324, D_003B2328;
#define b D_01F24240
s32 sceSdRemote(s32 a, ...) { va_list ap; s32 code, i, r, m, cb = 0; s32 pad[4]; va_start(ap, a); b[0] = (s32)b; code = va_arg(ap, s32); { s32 *q = &b[1]; for (i = 0; i < 6; i++) *q++ = va_arg(ap, s32); }  m = 0; if (a == 0) { m = 1; cb = D_003B2300; } if (code == 0x8110) { if (b[1] == 0) D_003B2308 = b[2]; else D_003B230C = b[2]; } else if (code == 0x8120) D_003B2310 = b[1]; else if (code == 0x8160) { if (b[1] == 0) { D_003B2314 = b[2]; D_003B2320 = b[3]; } else { D_003B2318 = b[2]; D_003B2324 = b[3]; } } else if (code == 0x8170) { D_003B231C = b[1]; D_003B2328 = b[2]; } if (code == 0x8130) { sceSifCallRpc(D_01F24280, b[1] | 0x8130, m, b[2], 0x40, 0, 0, cb, b[0]); r = b[0]; } else if (code == 0x8140) { sceSifCallRpc(D_01F24280, b[1] | 0x8140, m, b, 0x40, b[2], 0x40, cb, b[2]); } else { sceSifCallRpc(D_01F24280, code, m, b, 0x40, b, 0x10, cb, b); r = b[0]; } return r; }
#undef b
