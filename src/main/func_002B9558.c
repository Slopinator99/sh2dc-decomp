/* CC: ee-gcc -O2 -G0 */
/* mpegPesHeader: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"


typedef struct { s32 p[6]; u64 bitPos; s32 q[4]; } Bs; typedef struct { u64 id; s32 length, scrambling; s64 pts, dts; s32 dataPos, dataLength, startPos; } Eh; typedef struct { u8 b[16]; } A16; void mpegBsGet1(void *); extern A16 D_003CBE98; u32 mpegBsGet(Bs *, s32);
#define G(n) mpegBsGet(b, n)
#define I(x) ((u64)(x) << 24)
#define TS(d) { u32 t1, t2, t3; G(4); t1 = G(3); mpegBsGet1(b); t2 = G(15); mpegBsGet1(b); t3 = G(15); mpegBsGet1(b); d = ((u64)((t1 >> 2) & 1) << 32) | (u32)((t1 << 30) | (t2 << 15) | t3); }
#define MPEG_CTX void
#include "mpeg_2001.h"
#ifdef VERSION_2001
extern u8 mpeg_tab[16] __attribute__((section(".data")));
#endif
void mpegBsSkipBytes();
s64 mpegError();
s32 mpegPesHeader(V2001(void *c MPEG_COMMA, ) Bs *b, Eh *e) { u32 len; s32 ext, n, st, esc, ti, hl, z, fl; V2001(A16 tab;, ) e->startPos = b->bitPos; V2001(tab = D_003CBE98;, ) G(24); e->id = (u64)G(8) << 32; e->length = G(16); e->dts = -1; e->pts = -1; if (e->id != I(0xBC00) && e->id != I(0xBE00) && e->id != I(0xBF00) && e->id != I(0xF000) && e->id != I(0xF100) && e->id != I(0xFF00) && e->id != I(0xF200) && e->id != I(0xF800)) { G(2); e->scrambling = G(2); G(4); fl = G(2); esc = G(1); ti = G(4); ext = G(1); hl = G(8); st = b->bitPos; if (fl & 2) TS(e->pts) if (fl == 3) TS(e->dts) if (esc == 1) G(48); if (ti) G(V2001(tab.b[ti], mpeg_tab[ti])); if (ext == 1) { u32 i, x, d, h, m, p, s; p = G(1); h = G(1); s = G(1); d = G(1); G(3); x = G(1); if (p == 1) { G(48); G(48); G(32); } if (h == 1) { mpegError(V2001(c MPEG_COMMA, ) "pack_header_field_flag needs to be '0' in PS\n"); return 0; } if (s == 1) G(16); if (d == 1) G(16); if (x == 1) { mpegBsGet1(b); m = G(7); for (i = 0; i < m; i++) G(8); } } len = hl - (s32)((b->bitPos - st) >> 3); if (len) mpegBsSkipBytes(b, len); z = e->length - hl; n = z - 3; e->dataLength = n; e->dataPos = b->bitPos; if (e->id == I(0xBD00)) { e->id |= (u32)G(32); n = z - 7; } if (n) mpegBsSkipBytes(b, n); } else if (e->id == I(0xBC00) || e->id == I(0xBF00) || e->id == I(0xF000) || e->id == I(0xF100) || e->id == I(0xFF00) || e->id == I(0xF200) || e->id == I(0xF800)) { s32 l = e->length; if (e->id == I(0xBF00)) { e->id |= (u32)G(32); l -= 4; } if (l) mpegBsSkipBytes(b, l); } else if (e->id == I(0xBE00)) { if (e->length) mpegBsSkipBytes(b, e->length); } return 1; }
