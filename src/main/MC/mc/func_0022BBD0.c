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
typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[3];
    u8 flags;     /* 0x05 */
    u8 pad6[V2001(0x16, 0xE)];
} McEntry;        /* 0x1C */
typedef struct {
    u8 pad0[V2001(0x2B50B, 0x1FB6B)];
    s8 port;      /* 0x2B50B */
    u8 pad1[0x2BA30 - 0x2B50C];
    McEntry *cur; /* 0x2BA30 */
} MCWork;
extern MCWork *D_011F3300;
extern s32 D_011F3310;
void func_00225270(s32, s32, s32);

/* mcLoadData (src/MC/mc.c) */
void func_0022BBD0(s32 port, s32 dir, s32 file) {
    MCWork *w;
    McEntry *e;
    s32 i;

    D_011F3310 &= ~3;
    w = D_011F3300;
    e = (McEntry *)((s8 *)w + (s8)port * V2001(0xA26C, 0x7404) + V2001(0xCB6C, 0x9D04));
    for (i = 0; i < 0x5CD; i++, e++) {
        if (e->b0 == (s8)dir && e->b1 == (s8)file) {
            w->cur = e;
            break;
        }
    }
    if (i == 0x5CD) {
        D_011F3310 |= 2;
        return;
    }
    if (e->flags & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    func_00225270(10, port, (s16)((s8)dir * 15 + (s8)file));
}
