/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef int s32; typedef float f32; static inline f32 b2f(register s32 i) { register f32 f; asm { mtc1 i, f
 nop
 } return f; }

typedef union { u64 d; f64 f; } PkU; extern u64 *D_0064D810;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define XY(X, Y) PK((u64)(s64)((X) + 0x7FFF + 1) | ((u64)(s64)(PAL(Y, (Y) * 512 / 448) + 0x7FFF + 1) << 16) | 0xFFFD00000000LL)
#define PK0 { PkU *p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = 0; }
#define UV(U, V) if (uvset) { PK((u64)(U) | ((u64)(V) << 16)) } else { PK((u64)(U) | ((u64)(V) << 32)) }
#define TEST PK((u64)pic->x35 | ((u64)pic->x36 << 1) | ((u64)pic->x37 << 4) | ((u64)pic->x38 << 12) | ((u64)pic->x39 << 14) | ((u64)pic->x3A << 15) | ((u64)pic->x3B << 16) | ((u64)pic->x3C << 17)) PK(0x47)
#define ALPHA PK((u64)pic->x30 | ((u64)pic->x31 << 2) | ((u64)pic->x32 << 4) | ((u64)pic->x33 << 6) | ((u64)pic->x34 << 32)) PK(0x42)
#define FL(x) *(f32 *)&(x)
#define RGBAQ { s32 q_ = 0x3F800000; u64 o_ = (u64)pic->x2C | ((u64)pic->x2D << 8) | ((u64)pic->x2E << 16) | ((u64)pic->x2F << 24); PK(o_ | ((u64)(s64)q_ << 32)) }
typedef struct { s32 x0; s32 x4; u16 x8; u8 pA[0xF]; u8 x19; u8 p1A[2]; u8 x1C, x1D; } TH;
typedef struct { TH *x0; s32 x4, x8; s16 xC, xE, x10, x12, x14, x16, x18, x1A; s32 x1C, x20, x24, x28; u8 x2C, x2D, x2E, x2F, x30, x31, x32, x33, x34, x35, x36, x37, x38, x39, x3A, x3B, x3C, x3D, x3E, x3F; s16 x40, x42; } PD;
s32 sh2gfw_Get_BaseTBP0for2D(void); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, u64); void spkCloseGiftag(void);
#define SEL(v, c) if (c) v = 1; else v = 0;
void PictureDraw(PD *pic) { TH *tp; u64 giftag_spr; s32 uvset; s32 alpset; s32 xy2set; s32 len; s32 prim;
if (!(pic->x42 & 2)) { pic->xC = pic->xE = -0x1000; pic->x10 = pic->x12 = 0x1000; } if (!(pic->x42 & 0x10)) { pic->x2C = 0x80; pic->x2D = 0x80; pic->x2E = 0x80; } if (!(pic->x42 & 0x20)) { alpset = 0; pic->x2F = 0x80; } else { alpset = 1; } SEL(xy2set, pic->x42 & 0x80)
if (pic->x42 & 1) { if (pic->x4 == -1) pic->x4 = sh2gfw_Get_BaseTBP0for2D(); if (pic->x8 == -1) pic->x8 = 0x3640; tp = (TH *)((u8 *)pic->x0 + pic->x0->x4); { s32 fl_ = pic->x42; if (!(fl_ & 4) && !(fl_ & 8)) { FL(pic->x1C) = FL(pic->x20) = b2f(0); FL(pic->x24) = FL(pic->x28) = 1.0f; } } SEL(uvset, pic->x42 & 4)
spkOpenDGiftag(0x1000000000008000LL, 0xE, (u16)(0x100 - pic->x40) - 0x10000, 0); PK0 PK(0x3F) if (pic->x42 & 0x40) { TEST } if (alpset) { ALPHA }
if (xy2set) { len = 0xB; prim = 4; if (uvset) giftag_spr = 0x53535353106LL; else giftag_spr = 0x52525252106LL; } else { len = 7; prim = 6; if (uvset) giftag_spr = 0x5353106; else giftag_spr = 0x5252106; }
spkCloseOpenDGiftag(((u64)len << 60) | 0x0400000000008000LL, giftag_spr); PK((u64)pic->x4 | ((u64)(tp->x8 / 64) << 14) | ((u64)tp->x19 << 20) | ((u64)tp->x1C << 26) | ((u64)tp->x1D << 30) | 0x400000000LL | ((u64)pic->x8 << 37) | 0x2000000000000000LL) PK((u64)prim | 0x10 | ((u64)alpset << 6) | ((u64)uvset << 8)) RGBAQ
UV(pic->x1C, pic->x20) XY(pic->xC, pic->xE) if (xy2set) { UV(pic->x24, pic->x20) } else { UV(pic->x24, pic->x28) } XY(pic->x10, pic->x12) if (xy2set) { UV(pic->x1C, pic->x28) XY(pic->x14, pic->x16) UV(pic->x24, pic->x28) XY(pic->x18, pic->x1A) } spkCloseGiftag(); }
else { spkOpenDGiftag(0x1000000000008000LL, 0xE, (u16)(0x100 - pic->x40) - 0x10000, 0); if (alpset) { PK(1) PK(0x4A) ALPHA } if (pic->x42 & 0x40) { TEST } if (pic->x42 & 0x100) { PK(((u64)pic->x3D << 32) | 0x3A0001C0) PK(0x4E) } spkCloseOpenDGiftag(0x4400000000008000LL, 0x5510); PK(((u64)alpset << 6) | 6) RGBAQ XY(pic->xC, pic->xE) XY(pic->x10, pic->x12) if (pic->x42 & 0x40) { spkCloseOpenDGiftag(0x1000000000008000LL, 0xE); PK(0x5801B) PK(0x47) } spkCloseGiftag(); } }
