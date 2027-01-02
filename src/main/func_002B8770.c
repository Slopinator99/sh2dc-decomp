/* CC: ee-gcc -O2 -G0 --as296 */
/* mpegIpuOutHandler: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

struct Q { u8 p[16]; s32 x10; s32 x14; s64 x18, x20; s32 x28, x2C; s64 x30, x38; };

#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }
typedef struct { u32 n, a; } Cq; void EIntr(void);
#ifdef VERSION_2001
/* 2001 */
#define MPEG_HANDLE struct Q *
#define MPEG_CTX void
#include "mpeg_2001.h"
s32 mpegIpuOutHandler(s32 ch)
{
    V(0x1000E010) = 16;
    mpeg_out_no++;
    if (mpeg_out_left == 0) return 1;
    if (mpeg_out_left > 0xFFFF) {
        V(0x1000B410) = mpeg_out_addr;
        V(0x1000B420) = 0xFFFF;
        V(0x1000B400) = 0x101;
        mpeg_out_addr = (mpeg_out_addr + 0xFFFF0) & 0xFFFFFFF;
        mpeg_out_left -= 0xFFFF;
    } else {
        V(0x1000B410) = mpeg_out_addr;
        V(0x1000B420) = mpeg_out_left;
        V(0x1000B400) = 0x101;
        mpeg_out_left = 0;
    }
    return 0;
}
#else
s32 mpegIpuOutHandler(s32 ch, Cq *p) { V(0x1000E010) = 16; if (p->n == 0) return 1; if (p->n > 0xFFFF) { V2001(DIntr();, ) V(0x1000B410) = p->a; V(0x1000B420) = 0xFFFF; V(0x1000B400) = 0x101; V2001(EIntr();, ) p->a = (p->a + 0xFFFF0) & 0xFFFFFFF; p->n -= 0xFFFF; } else { V2001(DIntr();, ) V(0x1000B410) = p->a; V(0x1000B420) = p->n; V(0x1000B400) = 0x101; V2001(EIntr();, ) p->n = 0; } return 0; }
#endif
