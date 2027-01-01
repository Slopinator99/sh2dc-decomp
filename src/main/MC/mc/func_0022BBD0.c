#include "types.h"
#include "version.h"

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
