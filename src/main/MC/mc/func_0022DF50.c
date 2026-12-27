/* CFLAGS: -O1,p */
/* mcDecodeStart (src/MC/mc.c, beta debug symbols, fill) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_002984B8();
typedef struct {
    s8 pad0[0x408];
    s8 x408[V2001(0x2BA60, 0x200C0) - 0x408];
    s32 x2BA60;
    s32 x2BA64;
    s8 *x2BA68;
    s32 x2BA6C;
    s32 x2BA70;
    s32 x2BA74;
    s8 pad2BA78[8];
    s64 x2BA80;
} McWork;
extern McWork *D_011F3300;
extern M2C_UNK D_011F3330;
extern M2C_UNK D_0139C280;

void func_0022DF50(void) {
    D_011F3300->x2BA60 = 2;
    D_011F3300->x2BA64 = 0;
    {
        McWork *w = D_011F3300;
        w->x2BA68 = w->x408;
    }
    D_011F3300->x2BA6C = 0x3FD;
    D_011F3300->x2BA70 = 0;
    D_011F3300->x2BA74 = V2001(0x48691412, 0);
    D_011F3300->x2BA80 = V2001(0x46493908, 0);
    func_002984B8(&D_0139C280, &D_011F3330, V2001S(0x1A30, 0x1A30, 0x1A20));
}
