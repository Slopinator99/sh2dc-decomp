/* CFLAGS: -O2,p */
/* subtitleDraw: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef union { u64 d; f64 f; } PkU; extern u64 *D_0064D810;
typedef struct { s32 x0, x4, x8; u16 xC; u8 xE, xF; } Clut;
typedef struct { u8 p0[8]; u16 x8, xA; u8 xC, xD; u8 p1[6]; s32 x14; u8 x18, x19, x1A, x1B, x1C, x1D; } Img;
typedef struct { s16 x0, x2, x4, x6; s32 x8; } Ent;
typedef struct { Img *x0; s16 x4, x6, x8, xA, xC, xE; } Tb;
typedef struct { u16 *x0; s16 x4, x6, x8, xA; f32 xC, x10; Ent e[16]; Tb t[16]; } Sub;
extern Sub D_0120E160; extern u16 D_0116907E; extern s16 D_01169080; extern s32 D_0116A56C;
u16 *fontGetMesAdr(u16 *, u16); s32 fontPrintWord(u16 *, s32, s32, s32, s32); void fontClear(void); void fontSetStreamMax(s32, s32, s32); s32 sh2gfw_Get_BaseTBP0for2D(void); void packetBeginTag(u16); void packetAddImageTransfer(void *, s16, s16, s16, s16, s16, s16, s16); void spkEndEnvLoadImage(void); void spkOpenDGiftag(u64, s32, s32, u16); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, s32);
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
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define PK0 { PkU *p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = 0; }
#define G D_0120E160
#define TEX(C_) PK((s64)tbp | ((s64)(img->x8 / 64) << 14) | ((u64)img->x19 << 20) | ((u64)img->x1C << 26) | ((u64)img->x1D << 30) | ((u64)C_ << 32))
static inline s32 lo(u8 *p) { s16 h = p[2] & 1; return p[3] + (h << 8); }
static inline s32 lo2(u8 *p) { return p[3] + ((p[2] & 1) << 8); }
static inline s32 ad(s32 a, s32 b) { return b + a; }
s32 subtitleDraw(f32 dt) {
    Img *imgs[12]; s32 idx[12]; s32 i; s16 s1; s16 s2; Ent *e; s32 n; s32 tbp; u16 *p; s32 w; Img *img; Clut *clut;
    G.xC -= dt; G.x10 -= dt;
    s1 = ftoi(G.xC);
    if (G.x10 <= 0.0f && G.x6 < *G.x0) {
        e = &G.e[G.x8];
        if (G.x6 == 0) e->x0 = 0x200; else e->x0 = e[-1].x0 + e[-1].x4 + 2;
        p = fontGetMesAdr(G.x0, G.x6);
        if ((*p & 0xFFF0) == 0xFFE0) {
            s2 = 0;
            e->x8 = *p & 0xF; e->x2 = G.t[*p & 0xF].x8; p++;
            for (;;) {
                if ((*p & 0xFE00) == 0xF800) { s2 += *(s16 *)p & 0x1FF; p++; }
                else if ((*p & 0xFF00) == 0xFC00) { s2 -= *(u8 *)p; p++; }
                else if ((*p & 0xFF00) == 0xFD00) { s2 += *(u8 *)p; p++; }
                else break;
            }
            e->x4 = e->x2 + s2;
        } else {
            if ((*p & 0xFE00) == 0xF800) { G.x10 += (f32)(*p & 0x1FF); e->x0 += *(s16 *)p & 0x1FF; p++; }
            else if (*p == 0x8000 && ((u8 *)p)[2] >> 1 == 0x7C) { G.x10 += (f32)(((u8 *)p)[3] + ((((u8 *)p)[2] & 1) << 8)); { s16 h = ((u8 *)p)[2] & 1; s32 k = h << 8; e->x0 += ((u8 *)p)[3] + k; } }
            e->x8 = (s32)p;
            fontPrintWord(p, 0x100, e->x0, 1, 0);
            e->x4 = e->x2 = D_0116907E;
        }
        G.x6++; G.x8++; G.x10 += (f32)(e->x4 + 2);
    }
    w = G.e[0].x0 + G.e[0].x2;
    if ((s16)s1 + w <= 0) {
        s2 = w - 0x200; G.x4++; G.x8--; e = G.e;
        fontClear(); D_01169080 = PAL(0x40, 0x25); fontSetStreamMax(0x280, 0, 0x64);
        for (i = 0; i < G.x8; i++, e++) {
            e->x0 = e[1].x0 - s2; e->x2 = e[1].x2; e->x4 = e[1].x4; e->x8 = e[1].x8;
            if (e->x8 >= 10) fontPrintWord((u16 *)e->x8, 0x100, e->x0, 1, 0);
        }
        s1 = s1 + s2; G.xC = (f32)s1;
        if (G.x4 >= *G.x0) { fontClear(); D_0116A56C = 0; return 1; }
    }
    n = 0; tbp = sh2gfw_Get_BaseTBP0for2D(); e = G.e;
    for (i = 0; i < G.x8; i++, e++) {
        if (e->x8 < 10) {
            for (s2 = 0; s2 < n; s2++) if (imgs[s2] == G.t[e->x8].x0) break;
            if (s2 == n) { imgs[n] = G.t[e->x8].x0; n++; }
            idx[i] = s2;
        }
    }
    for (i = 0; i < n; i++) {
        img = imgs[i]; clut = (Clut *)((u8 *)img + img->x14);
        packetBeginTag(i + 0x10);
        packetAddImageTransfer((u8 *)img + img->xD, tbp, img->x8 / 64, img->x18, 0, 0, img->x8 >> img->x1A, img->xA >> img->x1A);
        if (img->x19 >= 0x13) {
            if (clut->x4 == 0) packetAddImageTransfer((u8 *)clut + clut->x8, 0x3600, 4, 0, 0, 0, clut->xE, clut->xF);
            else packetAddImageTransfer((u8 *)clut + clut->x8, 0x3600, 4, 2, 0, 0, 0x100, 1);
        }
        spkEndEnvLoadImage(); spkOpenDGiftag(0x1000000000008000ULL, 0xE, -1, i + 0x10);
        PK0 PK(0x3F)
        if (img->x19 >= 0x13) { if (clut->x4 == 0) { TEX(0x2006C004) PK(6) } else { TEX(0x2096C004) PK(6) } }
        else { TEX(4) PK(6) }
        PK0 PK(0x14) PK(0x30000) PK(0x47) PK(5) PK(8) PK(0x116) PK0 PK(0x80808080) PK(1)
        spkCloseOpenDGiftag(0x4400000000008000ULL, 0x53D3);
        for (e = G.e, s2 = 0; s2 < G.x8; s2++, e++) {
            if (e->x8 < 10 && i == idx[s2]) {
                Tb *t = &G.t[e->x8];
                PK(((s64)t->xA << 4) | ((s64)t->xC << 20))
                PK(pk3(0, (t->x4 + 0x700) << 4, (e->x0 + 0x700 - (s16)s1) << 4))
                PK(((s64)(t->xA + t->x6) << 4) | ((s64)(t->xC + t->x8) << 20))
                PK(pk3(0, (t->x4 + 0x700 + t->x6) << 4, (t->x8 + (e->x0 + 0x700 - (s16)s1)) << 4))
            }
        }
        spkCloseGiftag();
    }
    D_0116A56C = ftoi(PAL(16.0f * G.xC, 8.0f * (16.0f * G.xC) / 7.0f));
    return 0;
}
