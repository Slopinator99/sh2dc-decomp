/* CFLAGS: -O2,p */
/* mcPrintSaveInfo: a name of ours, the original name is not known */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
#pragma fast_fptosi on
typedef struct { u8 x0, x1, x2, x3, x4, x5, x6, x7; u32 x8, xC; f32 x10, x14; } A; typedef struct { u16 a[7]; } S7; extern S7 D_003777B8, D_003777C8; typedef struct { u8 p[MC_AT(0x2B50A)]; s8 x; } Wk; extern Wk *D_011F3300; extern u8 D_01236266; void fontAllCenter2On(void); void fontCrushOn(void); void fontCrushOff(void); void fontAllCenter2Off(void); void mcPrintPlayTime(s32, s32, s16); void fontSetColorDirect(s32, s32, s32, s32); void fontPrintStr(u16 *, s32, s32);
static inline s32 ftoi(register f32 f) { register s32 r; asm { ASM_NOREORDER
 cvt.w.s f, f
 mfc1 r, f
 ASM_REORDER
 } return r; }
#if defined(VERSION_PAL) || defined(VERSION_KR)
s32 sh2ScfMakeDateStrByLocalTimeFromJST(s8 *, void *);
#endif
#ifdef VERSION_2001
/* 2001: a save holds the two times only, and there are five difficulty marks and no pages for date and time */
typedef struct { u8 x0, x1, x2, x3, x4, x5, x6, x7; volatile f32 x8, xC; } A1;
#ifdef VERSION_PAL
#define MARKS D_PAL_0036F1B0
#define MARKS_LARGE D_PAL_0036F1C0
extern S7 MARKS, MARKS_LARGE;
static inline s32 to_int(f32 f) { return (s32)f; }
void mcPrintSaveInfo(A1 *a, s32 b)
{
    u16 bufa[8];
    u16 bufb[8];
    S7 ta;
    S7 tb;
    s32 k = D_011F3300->x;
    if (a->x5 == 0 && k <= 2)
        k = 0;
    fontAllCenter2On();
    if (D_01236266 == 0) {
        switch (k) {
        case 0:
            mcPrintPlayTime(to_int(a->x8) / 60, 0x1D4, (s16)b + 4);
            break;
        case 1: {
            s32 q = to_int(a->xC) / 60;
            if (a->x2 == 0x50)
                q = to_int((a->xC - a->x8)) / 60;
            fontSetColorDirect(0x60, 0x60, 0x20, 0x80);
            mcPrintPlayTime(q, 0x1D4, (s16)b + 4);
        } break;
        case 2: {
            s32 i;
            ta = MARKS;
            k = 0;
            for (i = 0; i < 5; i++)
                if (a->x5 & (1 << i))
                    bufa[k++] = ta.a[i];
            if (k) {
                bufa[k] = 0xFFFF;
                fontPrintStr(bufa, 0x1D4, (s16)b + 4);
            }
        } break;
        }
    } else {
        fontCrushOn();
        switch (k) {
        case 0:
            mcPrintPlayTime(to_int(a->x8) / 60, 0x1D4, (s16)b + 8);
            break;
        case 1: {
            s32 q = to_int(a->xC) / 60;
            if (a->x2 == 0x50)
                q = to_int((a->xC - a->x8)) / 60;
            fontSetColorDirect(0x60, 0x60, 0x20, 0x80);
            mcPrintPlayTime(q, 0x1D4, (s16)b + 8);
        } break;
        case 2: {
            s32 i;
            tb = MARKS_LARGE;
            k = 0;
            for (i = 0; i < 5; i++)
                if (a->x5 & (1 << i))
                    bufb[k++] = tb.a[i];
            if (k) {
                bufb[k] = 0xFFFF;
                fontPrintStr(bufb, 0x1D4, (s16)b + 8);
            }
        } break;
        }
        fontCrushOff();
    }
    fontAllCenter2Off();
}
#else
#define MARKS D_PAL_0036D200
#define TIME_FORMAT D_PAL_003B9700
typedef struct { u16 a[5]; } S5;
extern S5 MARKS;
extern char TIME_FORMAT[];
void sprintf();
u16 *dicSetStr(char *);
static inline s32 to_int(f32 f) { return (s32)f; }
void mcPrintSaveInfo(A1 *a, s32 b)
{
    u16 buf[8];
    char texta[16];
    char textb[16];
    S5 t;
    s32 k = D_011F3300->x;
    if (a->x5 == 0)
        k = 0;
    switch (k) {
    case 0: {
        s32 q = to_int(a->x8) / 60;
        if (q > 599999u) q = 599999u;
        sprintf(texta, TIME_FORMAT, (u32)q / 60, (u32)q % 60);
        fontPrintStr(dicSetStr(texta), 0x13C, (s16)b + 4);
    } break;
    case 1: {
        s32 q = to_int(a->xC) / 60;
        if (a->x2 == 0x50)
            q = to_int((a->xC - a->x8)) / 60;
        if (q > 599999u) q = 599999u;
        sprintf(textb, TIME_FORMAT, (u32)q / 60, (u32)q % 60);
        fontSetColorDirect(0x60, 0x60, 0x20, 0x80);
        fontPrintStr(dicSetStr(textb), 0x13C, (s16)b + 4);
    } break;
    case 2: {
        s32 i;
        t = MARKS;
        k = 0;
        for (i = 0; i < 5; i++)
            if (a->x5 & (1 << i))
                buf[k++] = t.a[i];
        if (k) {
            buf[k] = 0xFFFF;
            fontPrintStr(buf, 0x1D4 - k * 22, (s16)b + 4);
        }
    } break;
    }
}
#endif
#else
void mcPrintSaveInfo(A *a, s32 b) { s32 k = D_011F3300->x; if (a->x5 == 0 && k <= 2) k = 0; fontAllCenter2On(); if (D_01236266 == 0) { switch (k) { case 0: mcPrintPlayTime(ftoi(a->x10) / 60, 0x1D4, (s16)b + 4); break;
 case 1: { s32 q = ftoi(a->x14) / 60; if (a->x2 == 0x50) q = ftoi((a->x14 - a->x10)) / 60; if (a->x2 == 0xFF) q = ftoi((a->x14 - a->x10)) / 60; fontSetColorDirect(0x60, 0x60, 0x20, 0x80); mcPrintPlayTime(q, 0x1D4, (s16)b + 4); } break;
 case 2: { u16 buf[8]; S7 t = D_003777B8; s32 i; k = 0; for (i = 0; i < 7; i++) if (a->x5 & (1 << i)) buf[k++] = t.a[i]; if (k) { if (k > 5) for (i = 0; i < k; i++) buf[i] -= 0x15B; buf[k] = 0xFFFF; fontPrintStr(buf, 0x1D4, (s16)b + 4); } } break;
#if defined(VERSION_PAL) || defined(VERSION_KR)
 case 3: { u16 buf[16]; s8 date[9]; u64 clock; s8 *in = date; u16 *out = buf; clock = a->xC; clock <<= 32; sh2ScfMakeDateStrByLocalTimeFromJST(in, (void *)&clock); while (*in) { *out++ = *in++ - 0x20; } *out = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 4); } break;
#else
 case 3: { u16 buf[16]; s32 i, n; u64 v = a->xC; buf[0] = 0x12; buf[1] = 0x10; n = 2; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 4 || n == 7) { buf[n] = 0xF; n++; } } buf[n] = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 4); } break;
#endif
 case 4: { u16 buf[16]; s32 i, n; u64 v = a->x8; n = 0; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 2 || n == 5) { buf[n] = 0x1A; n++; } } buf[n] = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 4); } break; } } else { fontCrushOn(); switch (k) { case 0: mcPrintPlayTime(ftoi(a->x10) / 60, 0x1D4, (s16)b + 8); break;
 case 1: { s32 q = ftoi(a->x14) / 60; if (a->x2 == 0x50) q = ftoi((a->x14 - a->x10)) / 60; if (a->x2 == 0xFF) q = ftoi((a->x14 - a->x10)) / 60; fontSetColorDirect(0x60, 0x60, 0x20, 0x80); mcPrintPlayTime(q, 0x1D4, (s16)b + 8); } break;
 case 2: { u16 buf[8]; S7 t = D_003777C8; s32 i; k = 0; for (i = 0; i < 7; i++) if (a->x5 & (1 << i)) buf[k++] = t.a[i]; if (k) { if (k > 5) for (i = 0; i < k; i++) buf[i] -= 0x15B; buf[k] = 0xFFFF; fontPrintStr(buf, 0x1D4, (s16)b + 8); } } break;
#if defined(VERSION_PAL) || defined(VERSION_KR)
 case 3: { u16 buf[16]; s8 date[9]; u64 clock; s8 *in = date; u16 *out = buf; clock = a->xC; clock <<= 32; sh2ScfMakeDateStrByLocalTimeFromJST(in, (void *)&clock); while (*in) { *out++ = *in++ - 0x20; } *out = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 12); } break;
#else
 case 3: { u16 buf[16]; s32 i, n; u64 v = a->xC; buf[0] = 0x12; buf[1] = 0x10; n = 2; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 4 || n == 7) { buf[n] = 0xD; n++; } } buf[n] = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 12); } break;
#endif
 case 4: { u16 buf[16]; s32 i, n; u64 v = a->x8; n = 0; for (i = 0; i < 6; i++) { buf[n] = ((v >> ((7 - i) * 4)) & 0xF) + 0x10; n++; if (n == 2 || n == 5) { buf[n] = 0x1A; n++; } } buf[n] = 0xFFFF; fontSetColorDirect(0x60, 0x60, 0x80, 0x80); fontPrintStr(buf, 0x1D4, (s16)b + 12); } break; } fontCrushOff(); } fontAllCenter2Off(); }
#endif
