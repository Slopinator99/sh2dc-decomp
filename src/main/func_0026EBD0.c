/* CFLAGS: -O2,p */
/* subtitleDraw: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "vector_types.h"
extern u64 *D_0064D810;
typedef struct { s32 clutssize, toGSREGS, toRawClut; u16 xC; u8 clw, clh; } Clut;
typedef struct { u8 p0[8]; u16 w, h; u8 color, padbyte; u8 p1[6]; s32 allsize; u8 sendpsm, drawpsm, bitshift, tagpoint, bitw, bith; } Img;
typedef struct { s16 x, width, advance, x6; s32 mes; } Ent;
typedef struct { Img *x0; s16 x4, x6, x8, xA, xC, xE; } Tb;
typedef struct { u16 *mes; s16 x4, next_line, line_num, xA; f32 scroll, wait; Ent e[16]; Tb t[16]; } Sub;
extern Sub D_0120E160; extern u16 D_0116907E; extern s16 D_01169080; extern s32 D_0116A56C;
u16 *fontGetMesAdr(u16 *, u16); s32 fontPrintWord(u16 *, s32, s32, s32, s32); void fontClear(void); void fontSetStreamMax(s32, s32, s32); s32 sh2gfw_Get_BaseTBP0for2D(void); void spkStartEnvLoadImage(u16); void spkSetEnvLoadImage(void *, s16, s16, s16, s16, s16, s16, s16); void spkEndEnvLoadImage(void); void spkOpenDGiftag(u64, s32, s32, u16); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, s32);
static inline s32 ftoi(register f32 f) { register s32 r; asm { ASM_NOREORDER
 cvt.w.s f, f
 mfc1 r, f
 ASM_REORDER
 } return r; }
static inline u64 pk3(register s32 z, register s32 x, register s32 y) { register u64 r; asm { ASM_NOREORDER
 pextlh r, y, x
 pextlw r, z, r
 ASM_REORDER
 } return r; }
#define PK(x) { u64 v_; DoubleBits *p_; u64 w_ = (v_ = (x)); p_ = (DoubleBits *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define PK0 { DoubleBits *p_ = (DoubleBits *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = 0; }
#define G D_0120E160
#define TEX(C_) PK((s64)tbp | ((s64)(img->w / 64) << 14) | ((u64)img->drawpsm << 20) | ((u64)img->bitw << 26) | ((u64)img->bith << 30) | ((u64)C_ << 32))
static inline s32 lo(u8 *p) { s16 h = p[2] & 1; return p[3] + (h << 8); }
static inline s32 lo2(u8 *p) { return p[3] + ((p[2] & 1) << 8); }
static inline s32 ad(s32 a, s32 b) { return b + a; }
s32 subtitleDraw(f32 dt) {
    Img *imgs[12]; s32 idx[12]; s32 i; s16 s1; s16 s2; Ent *e; s32 n; s32 tbp; u16 *p; s32 w; Img *img; Clut *clut;
    G.scroll -= dt; G.wait -= dt;
    s1 = ftoi(G.scroll);
    if (G.wait <= 0.0f && G.next_line < *G.mes) {
        e = &G.e[G.line_num];
        if (G.next_line == 0) e->x = 0x200; else e->x = e[-1].x + e[-1].advance + 2;
        p = fontGetMesAdr(G.mes, G.next_line);
        if ((*p & 0xFFF0) == 0xFFE0) {
            s2 = 0;
            e->mes = *p & 0xF; e->width = G.t[*p & 0xF].x8; p++;
            for (;;) {
                if ((*p & 0xFE00) == 0xF800) { s2 += *(s16 *)p & 0x1FF; p++; }
                else if ((*p & 0xFF00) == 0xFC00) { s2 -= *(u8 *)p; p++; }
                else if ((*p & 0xFF00) == 0xFD00) { s2 += *(u8 *)p; p++; }
                else break;
            }
            e->advance = e->width + s2;
        } else {
            if ((*p & 0xFE00) == 0xF800) { G.wait += (f32)(*p & 0x1FF); e->x += *(s16 *)p & 0x1FF; p++; }
            else if (*p == 0x8000 && ((u8 *)p)[2] >> 1 == 0x7C) { G.wait += (f32)(((u8 *)p)[3] + ((((u8 *)p)[2] & 1) << 8)); { s16 h = ((u8 *)p)[2] & 1; s32 k = h << 8; e->x += ((u8 *)p)[3] + k; } }
            e->mes = (s32)p;
            fontPrintWord(p, 0x100, e->x, 1, 0);
            e->advance = e->width = D_0116907E;
        }
        G.next_line++; G.line_num++; G.wait += (f32)(e->advance + 2);
    }
    w = G.e[0].x + G.e[0].width;
    if ((s16)s1 + w <= 0) {
        s2 = w - 0x200; G.x4++; G.line_num--; e = G.e;
        fontClear(); D_01169080 = PAL(0x40, 0x25); fontSetStreamMax(0x280, 0, 0x64);
        for (i = 0; i < G.line_num; i++, e++) {
            e->x = e[1].x - s2; e->width = e[1].width; e->advance = e[1].advance; e->mes = e[1].mes;
            if (e->mes >= 10) fontPrintWord((u16 *)e->mes, 0x100, e->x, 1, 0);
        }
        s1 = s1 + s2; G.scroll = (f32)s1;
        if (G.x4 >= *G.mes) { fontClear(); D_0116A56C = 0; return 1; }
    }
    n = 0; tbp = sh2gfw_Get_BaseTBP0for2D(); e = G.e;
    for (i = 0; i < G.line_num; i++, e++) {
        if (e->mes < 10) {
            for (s2 = 0; s2 < n; s2++) if (imgs[s2] == G.t[e->mes].x0) break;
            if (s2 == n) { imgs[n] = G.t[e->mes].x0; n++; }
            idx[i] = s2;
        }
    }
    for (i = 0; i < n; i++) {
        img = imgs[i]; clut = (Clut *)((u8 *)img + img->allsize);
        spkStartEnvLoadImage(i + 0x10);
        spkSetEnvLoadImage((u8 *)img + img->padbyte, tbp, img->w / 64, img->sendpsm, 0, 0, img->w >> img->bitshift, img->h >> img->bitshift);
        if (img->drawpsm >= 0x13) {
            if (clut->toGSREGS == 0) spkSetEnvLoadImage((u8 *)clut + clut->toRawClut, 0x3600, 4, 0, 0, 0, clut->clw, clut->clh);
            else spkSetEnvLoadImage((u8 *)clut + clut->toRawClut, 0x3600, 4, 2, 0, 0, 0x100, 1);
        }
        spkEndEnvLoadImage(); spkOpenDGiftag(0x1000000000008000ULL, 0xE, -1, i + 0x10);
        PK0 PK(0x3F)
        if (img->drawpsm >= 0x13) { if (clut->toGSREGS == 0) { TEX(0x2006C004) PK(6) } else { TEX(0x2096C004) PK(6) } }
        else { TEX(4) PK(6) }
        PK0 PK(0x14) PK(0x30000) PK(0x47) PK(5) PK(8) PK(0x116) PK0 PK(0x80808080) PK(1)
        spkCloseOpenDGiftag(0x4400000000008000ULL, 0x53D3);
        for (e = G.e, s2 = 0; s2 < G.line_num; s2++, e++) {
            if (e->mes < 10 && i == idx[s2]) {
                Tb *t = &G.t[e->mes];
                PK(((s64)t->xA << 4) | ((s64)t->xC << 20))
                PK(pk3(0, (t->x4 + 0x700) << 4, (e->x + 0x700 - (s16)s1) << 4))
                PK(((s64)(t->xA + t->x6) << 4) | ((s64)(t->xC + t->x8) << 20))
                PK(pk3(0, (t->x4 + 0x700 + t->x6) << 4, (t->x8 + (e->x + 0x700 - (s16)s1)) << 4))
            }
        }
        spkCloseGiftag();
    }
    D_0116A56C = ftoi(PAL(16.0f * G.scroll, 8.0f * (16.0f * G.scroll) / 7.0f));
    return 0;
}
