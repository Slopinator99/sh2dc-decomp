/* CC: ee-gcc -O2 -fno-strict-aliasing -G0 --as296 */
/* mpegConvertFrame: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct { s32 p[9]; s32 x24; } Cd; extern Cd trunk_drum; extern s32 D_003B1240, D_003B1248, D_01F20840[]; typedef struct { s32 x0, x4, x8, xC, x10, x14; } Sm; typedef struct { s32 x0, x4, x8, xC; } Fl; Fl *fsGetIob(s32); extern Fl D_01F20CC0[32];
typedef struct { s32 sem; s32 *res; s32 n; } Hd;
#define INIT if (!D_003B1240) sceFsInit();
#define SEMA s.x4 = 1; s.x8 = 0; s.x14 = 0; sem = CreateSema(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
#define FAIL(D, e) { D(sem); fsUnlock(); return e; }
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return e; } WaitSema(sem); DeleteSema(sem);
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;
#define VARS Pk *p = &D_01F1FC00; Sm s; s32 ret; s32 sem, r;

#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;

extern s32 D_003B124C, D_003B11C0_[], D_01F20880[], D_01F20890[]; s32 fsCheckVersion(void); Fl *fsAllocIob(void);
#define ASYNC WaitSema(D_003B124C); for (i = 0; i < 32; i++) if (D_003B11C0[i] == -1) { D_003B11C0[i] = p->h.sem; p->h.sem = -p->h.sem; break; } SignalSema(D_003B124C);
#define CALL2(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, p, size, D_01F20840, 4, 0, 0) < 0)
#define CHK if (!D_003B1240) { fsUnlock(); return -1; }
#define FCHK if (!f || !f->x4) { fsUnlock(); return -9; }

typedef char *va_list;
#define va_start(a, l) a = (char *)__builtin_next_arg(l) - (8 - __builtin_args_info(2)) * 8
#define va_arg(a, t) (*(t *)((a += 8) - 8))
#define A4 A4x
typedef struct { u8 b[4]; } A4; typedef struct { u8 b[64]; } A64; typedef struct { u8 b[252]; } A252; typedef struct { u8 b[324]; } A324;
#define UNC(p) ((u32)(p) | 0x20000000)

extern volatile s32 D_003B11C0[];
typedef struct { s32 w[0x50]; } BB;
typedef struct { u8 _0[0x18]; s64 x18; s64 x20; s32 x28; s32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C; s32 x40; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; } Pp;
typedef struct { u8 _0[0xA0]; s32 xA0; s32 xA4; u8 _A8[0x30]; s32 xD8; u8 _DC[0x4]; s32 xE0; s32 xE4; s32 xE8; u8 _EC[0x2C]; s32 x118; s32 x11C; u8 _120[0x1C]; s32 x13C; u8 _140[0x8]; s32 x148; s32 x14C; s32 x150; s32 x154; s32 x158; s32 x15C; s32 x160; s32 x164; s32 x168; s32 x16C; s32 x170; s32 x174; s32 x178; s32 x17C; s32 x180; s32 x184; s32 x188; s32 x18C; s32 x190; s32 x194; s32 x198; s32 x19C; s32 x1A0; s32 x1A4; s32 x1A8; u8 _1AC[0x4]; s32 x1B0; s32 x1B4; Pp *x1B8; Pp *x1BC; Pp *x1C0; Pp *x1C4; Pp *x1C8; Pp *x1CC; Pp *x1D0; Pp *x1D4; Pp *x1D8; Pp *x1DC; Pp *x1E0; Pp *x1E4; u8 _1E8[0x3A8]; BB x590[2]; s32 x810; u8 _814[0x14]; s64 x828; s64 x830; u8 _838[0x10]; s32 x848; u8 _84C[0xC]; s32 x858; } CC;
typedef struct { s32 x0, x4, x8, xC, x10; } Fr;
#define MPEG_CTX CC
#include "mpeg_2001.h"
#define VV(a) (*(volatile u32 *)(a))
#define VI(a) (*(volatile s32 *)(a))
void mpegIpuOutHandler(void); void EIntr(void);
#ifdef VERSION_2001
/* 2001 */
s32 AddDmacHandler(s32, void (*)(void), s32);
void mpegConvertFrame(Fr *f)
{
    s32 n, id;
    CC *c;
    struct { s32 x0; s64 x8, x10, x18; } cb;
    n = f->xC * f->x10;
    c = *(CC **)((char *)mpeg_cur + 0x40);
    cb.x0 = 2;
    mpegCallCallback(mpeg_cur, &cb);
    if (VV(0x10002010) & 0x4000) *(u32 *)0x10002010 = 0x40000000;
    while (VI(0x10002010) < 0) ;
    mpegIpuCommand(0);
    while (VI(0x10002010) < 0) ;
    { u32 q = f->x0 & 0xFFFFFFF; mpeg_out_left = n * 24; mpeg_out_addr = q; }
    if (mpeg_out_left > 0xFFFF) {
        id = AddDmacHandler(4, mpegIpuOutHandler, 0);
        VV(0x1000E010) = 0x10;
        EnableDmac(4);
        VV(0x1000B410) = mpeg_out_addr;
        VV(0x1000B420) = 0xFFFF;
        VV(0x1000B400) = 0x101;
        mpeg_out_addr = (mpeg_out_addr + 0xFFFF0) & 0xFFFFFFF;
        mpeg_out_left -= 0xFFFF;
        if (n < 0x400) mpegIpuConvert(c->xD8, n); else mpegIpuStartInput(c->xD8, n);
        DisableDmac(4);
        RemoveDmacHandler(4, id);
    } else {
        VV(0x1000B410) = f->x0 & 0xFFFFFFF;
        VV(0x1000B420) = mpeg_out_left;
        VV(0x1000B400) = 0x101;
        mpeg_out_left = 0;
        if (n < 0x400) mpegIpuConvert(c->xD8, n); else mpegIpuStartInput(c->xD8, n);
    }
    cb.x0 = 3;
    mpegCallCallback(mpeg_cur, &cb);
}
#else
void mpegConvertFrame(MPEG_P_ Fr *f) { MPEG_LOCAL struct { s32 x0; s64 x8, x10, x18; } cb; struct { u32 n, a; } s; s32 n = f->xC * f->x10, id, a; cb.x0 = 2; mpegCallCallback(MPEG_H, &cb); if (VV(0x10002010) & 0x4000) *(u32 *)0x10002010 = 0x40000000; while (VI(0x10002010) < 0) ; mpegIpuCommand(MPEG_A_ 0); while (VI(0x10002010) < 0) ; s.a = f->x0 & 0xFFFFFFF; s.n = n * 24; if (s.n > 0xFFFF) { id = AddDmacHandler2(4, mpegIpuOutHandler, 0, &s); VV(0x1000E010) = 0x10; EnableDmac(4); V2001(DIntr();, ) VV(0x1000B410) = s.a; VV(0x1000B420) = 0xFFFF; VV(0x1000B400) = 0x101; V2001(EIntr();, ) s.a = (s.a + 0xFFFF0) & 0xFFFFFFF; s.n -= 0xFFFF; if (n < 0x400) mpegIpuConvert(MPEG_A_ c->xD8, n); else mpegIpuStartInput(MPEG_A_ c->xD8, n); DisableDmac(4); RemoveDmacHandler(4, id); } else { V2001(DIntr();, ) VV(0x1000B410) = f->x0 & 0xFFFFFFF; VV(0x1000B420) = s.n; VV(0x1000B400) = 0x101; V2001(EIntr();, ) s.n = 0; if (n < 0x400) mpegIpuConvert(MPEG_A_ c->xD8, n); else mpegIpuStartInput(MPEG_A_ c->xD8, n); } cb.x0 = 3; mpegCallCallback(MPEG_H, &cb); }
#endif
