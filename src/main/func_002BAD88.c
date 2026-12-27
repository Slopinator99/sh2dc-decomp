/* CC: ee-gcc -O2 -G0 -fno-strict-aliasing */
#include "version.h"
#define COMMA ,
#ifdef VERSION_2001
#define MPEG_CTX void
#include "mpeg_2001.h"
#endif
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64; typedef struct { u8 b[384]; } MB;
#define UN(x) (((u32)(x) & 0xFFFFFFF) | 0x20000000)
static __inline__ void * un(MB * x) { return (void *)(((u32)x & 0xFFFFFFF) | 0x20000000); }
void func_002BAD88(void * *a, void * *b, void * *e, void * *d, void * *f, void * *g, void * *h, void * *i, void * *j, u8 * y, u8 * u, u8 * v V2001(COMMA s32 w COMMA s32 h_, )) { V2001(, s32 n = mpeg_w * mpeg_h;) *a = un((MB *)(y)); *b = un((MB *)(u)); *e = un((MB *)(v)); *d = un((MB *)(y)); *f = un((MB *)(u)); *g = un((MB *)(v)); *h = un((MB *)(&((MB *)y)[V2001(w * h_ / 512, n / 512)])); *i = un((MB *)(&((MB *)u)[V2001(w * h_ / 512, n / 512)])); *j = un((MB *)(&((MB *)v)[V2001(w * h_ / 512, n / 512)])); }
