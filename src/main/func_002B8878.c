/* CC: ee-gcc -O2 -fno-strict-aliasing -G0 --as296 */
/* mpegConvertFrame: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "mpeg_types.h"
#include "sce/sifrpc_types.h"

extern volatile s32 D_003B11C0[];

#define MPEG_CTX MpegCtx
#include "mpeg_2001.h"
#define VV(a) (*(volatile u32 *)(a))
#define VI(a) (*(volatile s32 *)(a))
void mpegIpuOutHandler(void); void EIntr(void);
#ifdef VERSION_2001
/* 2001 */
s32 AddDmacHandler(s32, void (*)(void), s32);
void mpegConvertFrame(MpegPicture *f)
{
    s32 n, id;
    MpegCtx *c;
    struct { s32 type; s64 pts, dts, pad18; } cb;
    n = f->mbWidth * f->mbHeight;
    c = *(MpegCtx **)((char *)mpeg_cur + 0x40);
    cb.type = 2;
    mpegCallCallback(mpeg_cur, &cb);
    if (VV(0x10002010) & 0x4000) *(u32 *)0x10002010 = 0x40000000;
    while (VI(0x10002010) < 0) ;
    mpegIpuCommand(0);
    while (VI(0x10002010) < 0) ;
    { u32 q = f->data & 0xFFFFFFF; mpeg_out_left = n * 24; mpeg_out_addr = q; }
    if (mpeg_out_left > 0xFFFF) {
        id = AddDmacHandler(4, mpegIpuOutHandler, 0);
        VV(0x1000E010) = 0x10;
        EnableDmac(4);
        VV(0x1000B410) = mpeg_out_addr;
        VV(0x1000B420) = 0xFFFF;
        VV(0x1000B400) = 0x101;
        mpeg_out_addr = (mpeg_out_addr + 0xFFFF0) & 0xFFFFFFF;
        mpeg_out_left -= 0xFFFF;
        if (n < 0x400) mpegIpuConvert(c->outAddr, n); else mpegIpuStartInput(c->outAddr, n);
        DisableDmac(4);
        RemoveDmacHandler(4, id);
    } else {
        VV(0x1000B410) = f->data & 0xFFFFFFF;
        VV(0x1000B420) = mpeg_out_left;
        VV(0x1000B400) = 0x101;
        mpeg_out_left = 0;
        if (n < 0x400) mpegIpuConvert(c->outAddr, n); else mpegIpuStartInput(c->outAddr, n);
    }
    cb.type = 3;
    mpegCallCallback(mpeg_cur, &cb);
}
#else
void mpegConvertFrame(MPEG_P_ MpegPicture *f) { MPEG_LOCAL struct { s32 type; s64 pts, dts, pad18; } cb; struct { u32 n, a; } s; s32 n = f->mbWidth * f->mbHeight, id, a; cb.type = 2; mpegCallCallback(MPEG_H, &cb); if (VV(0x10002010) & 0x4000) *(u32 *)0x10002010 = 0x40000000; while (VI(0x10002010) < 0) ; mpegIpuCommand(MPEG_A_ 0); while (VI(0x10002010) < 0) ; s.a = f->data & 0xFFFFFFF; s.n = n * 24; if (s.n > 0xFFFF) { id = AddDmacHandler2(4, mpegIpuOutHandler, 0, &s); VV(0x1000E010) = 0x10; EnableDmac(4); V2001(DIntr();, ) VV(0x1000B410) = s.a; VV(0x1000B420) = 0xFFFF; VV(0x1000B400) = 0x101; V2001(EIntr();, ) s.a = (s.a + 0xFFFF0) & 0xFFFFFFF; s.n -= 0xFFFF; if (n < 0x400) mpegIpuConvert(MPEG_A_ c->outAddr, n); else mpegIpuStartInput(MPEG_A_ c->outAddr, n); DisableDmac(4); RemoveDmacHandler(4, id); } else { V2001(DIntr();, ) VV(0x1000B410) = f->data & 0xFFFFFFF; VV(0x1000B420) = s.n; VV(0x1000B400) = 0x101; V2001(EIntr();, ) s.n = 0; if (n < 0x400) mpegIpuConvert(MPEG_A_ c->outAddr, n); else mpegIpuStartInput(MPEG_A_ c->outAddr, n); } cb.type = 3; mpegCallCallback(MPEG_H, &cb); }
#endif
