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

/* mcLoadData2 (src/MC/mc.c) */
void func_0022C020(s32 port, s32 idx) {
    McEntry *e;

    D_011F3310 &= ~3;
    e = (McEntry *)((s8 *)D_011F3300 + (s8)port * V2001(0xA26C, 0x7404) + (s16)idx * V2001(0x1C, 0x14) + V2001(0xCB6C, 0x9D04));
    D_011F3300->cur = e;
    if (e->flags & 0x80) {
        D_011F3310 |= 2;
        return;
    }
    D_011F3300->port = port;
    func_00225270(10, port, (s16)(e->b1 + e->b0 * 15));
}
