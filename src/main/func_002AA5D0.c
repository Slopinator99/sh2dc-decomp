/* CC: ee-gcc -O2 -G0 --as296 */
/* sceTtyWrite (libdeci2): named after the public Sony SDK function that does the same */
#include "types.h"

typedef struct { u16 len; s16 reserved, protocol; s8 src, dst; s32 x8; char d[256]; } Hdr; typedef struct { volatile s32 id; volatile s32 wlen; s32 rlen; volatile s32 busy; Hdr * pkt; s32 rbuf, queue; } S; extern S D_01F1DDD0; extern char D_01F1DE00[]; s32 sceDeci2ReqSend(s32, s32); void DIntr(void); void EIntr(void); void sceDeci2Poll(s32);
s32 sceTtyWrite(char *s, s32 len) { s32 done; char *p; s32 n; Hdr *h; done = 0; n = 0; if (D_01F1DDD0.busy) return -1; DIntr(); D_01F1DDD0.busy = 1; h = (Hdr *)((u32)D_01F1DE00 | 0x20000000); D_01F1DDD0.pkt = h; p = (char *)&h->x8 + 4; while (--len != -1) { if (*s == 10) { *p++ = 13; if (++n >= 0x100) break; } *p = *s; n++; s++; p++; done++; if (n >= 0x100) break; } h->len = D_01F1DDD0.wlen = n + 12; if (sceDeci2ReqSend(D_01F1DDD0.id, h->dst) < 0) { D_01F1DDD0.busy = 0; EIntr(); return -1; } while (D_01F1DDD0.busy) sceDeci2Poll(D_01F1DDD0.id); EIntr(); return done; }
