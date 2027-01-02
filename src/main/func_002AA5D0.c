/* CC: ee-gcc -O2 -G0 --as296 */
/* sceTtyWrite (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u16 x0; s16 x2, x4; s8 x6, x7; s32 x8; char d[256]; } Hdr; typedef struct { volatile s32 id; volatile s32 x4; s32 x8; volatile s32 xC; Hdr * x10; s32 x14, x18; } S; extern S D_01F1DDD0; extern char D_01F1DE00[]; s32 sceDeci2ReqSend(s32, s32); void DIntr(void); void EIntr(void); void sceDeci2Poll(s32);
s32 sceTtyWrite(char *s, s32 len) { s32 done; char *p; s32 n; Hdr *h; done = 0; n = 0; if (D_01F1DDD0.xC) return -1; DIntr(); D_01F1DDD0.xC = 1; h = (Hdr *)((u32)D_01F1DE00 | 0x20000000); D_01F1DDD0.x10 = h; p = (char *)&h->x8 + 4; while (--len != -1) { if (*s == 10) { *p++ = 13; if (++n >= 0x100) break; } *p = *s; n++; s++; p++; done++; if (n >= 0x100) break; } h->x0 = D_01F1DDD0.x4 = n + 12; if (sceDeci2ReqSend(D_01F1DDD0.id, h->x7) < 0) { D_01F1DDD0.xC = 0; EIntr(); return -1; } while (D_01F1DDD0.xC) sceDeci2Poll(D_01F1DDD0.id); EIntr(); return done; }
