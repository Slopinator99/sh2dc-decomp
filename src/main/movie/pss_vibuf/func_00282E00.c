/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef int u128 __attribute__((mode(TI))); typedef struct { s64 pts; s64 dts; s32 pos; s32 len; } Ts; typedef struct { s32 p0[2]; s32 n; s32 pC[17]; Ts *ts; s32 tsn; s32 count; s32 wt; } F; 
#define MN(a, b) ((a) < (b) ? (a) : (b))
static inline s32 mn(s32 a, s32 b) { return a < b ? a : b; }
static inline s32 in(s32 p, s32 s, s32 l, s32 z) { return (p + z - s) % z < l; }
static inline s32 in2(s32 s, s32 l, s32 p, s32 z) { return (p + z - s) % z < l; }
static inline s32 in3(Ts *n, Ts *t, s32 z) { return (t->pos + z - n->pos) % z < n->len; }
static inline s32 sb(s32 a, s32 b, s32 z) { return (a + z - b) % z; }
static inline s32 sb2(s32 b, s32 a, s32 z) { return (a + z - b) % z; }
s32 func_00282E00(F *f, Ts *new) { s32 rd; s32 len; s32 size; s32 loop; Ts *ts; rd = (f->tsn + (f->wt - f->count)) % f->tsn; size = f->n << 11; loop = 1; if (f->count > 0) { while (loop) { ts = f->ts + rd; if ((ts->len == 0) || (new->len == 0)) { break; } if (in(ts->pos, new->pos, new->len, size)) { len = new->pos + new->len - ts->pos; len = ts->len < len ? ts->len : len; ts->pos = (ts->pos + len) % size; ts->len -= len; if (ts->len == 0) { if (ts->pts >= 0) { ts->pts = -1; ts->dts = -1; ts->pos = 0; ts->len = 0; } f->count = ((f->count - 1) > 0) ? (f->count - 1) : (0); } } else { loop = 0; } rd = (rd + 1) % f->tsn; } } return 0; }
