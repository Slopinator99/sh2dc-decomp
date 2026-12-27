/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64;
typedef struct { u8 b[0x30]; } It; typedef struct { u8 p[0xC]; s16 id; s16 xE; u8 a[0xA0]; u8 b[1]; } Wk; extern Wk *D_011F5C50; extern u8 D_0123626C;
static inline s32 num(s16 i) { s32 n = i & 0xFF; if (D_0123626C == 0 && n > 0) n--; return n; }
void *func_002412C0(s32 *out) { s32 t; u32 id; s32 n; u8 *r; t = (D_011F5C50->id & 0xFF00) >> 8; *out = t; id = D_011F5C50->id; if (!!id == 0) return 0; else { if (t == 1) r = D_011F5C50->a; else r = D_011F5C50->b; n = V2001(num(D_011F5C50->id), (D_011F5C50->id & 0xFF) - 1); r += n * V2001(0x30, 0x10); } return r; }
