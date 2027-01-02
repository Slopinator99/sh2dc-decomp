/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegIpuInHandler: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { volatile s32 x0; s32 x4; volatile s32 x8; volatile u32 xC; volatile s32 x10; } Cp;
#ifdef VERSION_2001
/* 2001 */
#define MPEG_HANDLE struct Q *
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegIpuInHandler(s32 ch)
{
    V(0x1000E010) = 8;
    mpeg_in_no++;
    if (V(0x1000B020) || (V(0x1000B000) & 0x100)) {
        mpeg_dma_err = 1;
        return 0;
    }
    if (mpeg_in_no < mpeg_in_parts - 1) {
        V(0x1000B010) = mpeg_in_addr;
        V(0x1000B020) = 0xFFC0;
        V(0x1000B000) = 0x100;
        V(0x10002000) = 0x700003FF;
        mpeg_in_addr = (mpeg_in_addr + 0xFFC00) & 0xFFFFFFF;
    } else if (mpeg_in_no == mpeg_in_parts - 1) {
        mpeg_in_left -= mpeg_in_no * 0x3FF;
        V(0x1000B010) = mpeg_in_addr;
        V(0x1000B020) = mpeg_in_left << 6;
        V(0x1000B000) = 0x100;
        V(0x10002000) = mpeg_in_left | 0x70000000;
    }
    __asm__ volatile("sync\n\tei");
    return 0;
}
#else
s32 mpegIpuInHandler(s32 ch, Cp *p) { V(0x1000E010) = 8; p->x0++; if (V(0x1000B020) || (V(0x1000B000) & 0x100)) { p->x4 = 1; return 0; } { s32 t = p->x10 - 1; if (p->x0 < t) { V2001(DIntr();, ) V(0x1000B010) = p->xC; V(0x1000B020) = 0xFFC0; V(0x1000B000) = 0x100; V2001(EIntr();, ) V(0x10002000) = 0x700003FF; p->xC = (p->xC + 0xFFC00) & 0xFFFFFFF; } else if (p->x0 == t) { p->x8 -= p->x0 * 0x3FF; V2001(DIntr();, ) V(0x1000B010) = p->xC; V(0x1000B020) = p->x8 << 6; V(0x1000B000) = 0x100; V2001(EIntr();, ) V(0x10002000) = p->x8 | 0x70000000; } } __asm__ volatile("sync\n\tei"); return 0; }
#endif
