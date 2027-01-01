/* CFLAGS: -O2,p */
#include "version.h"
#include "sh2_types.h"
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
#define TEST PK((u64)pic->test_ate | ((u64)pic->test_atst << 1) | ((u64)pic->test_aref << 4) | ((u64)pic->test_afail << 12) | ((u64)pic->test_date << 14) | ((u64)pic->test_datm << 15) | ((u64)pic->test_zte << 16) | ((u64)pic->test_ztst << 17)) PK(0x47)
#define ALPHA PK((u64)pic->alpha_a | ((u64)pic->alpha_b << 2) | ((u64)pic->alpha_c << 4) | ((u64)pic->alpha_d << 6) | ((u64)pic->alpha_fix << 32)) PK(0x42)
#define FL(x) *(f32 *)&(x)
#define RGBAQ { s32 q_ = 0x3F800000; u64 o_ = (u64)pic->r | ((u64)pic->g << 8) | ((u64)pic->b << 16) | ((u64)pic->a << 24); PK(o_ | ((u64)(s64)q_ << 32)) }
typedef struct { s32 x0; s32 x4; u16 x8; u8 pA[0xF]; u8 x19; u8 p1A[2]; u8 x1C, x1D; } TH;
s32 sh2gfw_Get_BaseTBP0for2D(void); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, u64); void spkCloseGiftag(void);
#define SEL(v, c) if (c) v = 1; else v = 0;
void PictureDraw(PicDraw_Data *pic) { TH *tp; u64 giftag_spr; s32 uvset; s32 alpset; s32 xy2set; s32 len; s32 prim;
if (!(pic->status & 2)) { pic->x0 = pic->y0 = -0x1000; pic->x1 = pic->y1 = 0x1000; } if (!(pic->status & 0x10)) { pic->r = 0x80; pic->g = 0x80; pic->b = 0x80; } if (!(pic->status & 0x20)) { alpset = 0; pic->a = 0x80; } else { alpset = 1; } SEL(xy2set, pic->status & 0x80)
if (pic->status & 1) { if (pic->tex == -1) pic->tex = sh2gfw_Get_BaseTBP0for2D(); if (pic->clut == -1) pic->clut = 0x3640; tp = (TH *)((u8 *)(TH *)pic->ap + ((TH *)pic->ap)->x4); { s32 fl_ = pic->status; if (!(fl_ & 4) && !(fl_ & 8)) { FL(pic->us0) = FL(pic->vt0) = b2f(0); FL(pic->us1) = FL(pic->vt1) = 1.0f; } } SEL(uvset, pic->status & 4)
spkOpenDGiftag(0x1000000000008000LL, 0xE, (u16)(0x100 - pic->otp) - 0x10000, 0); PK0 PK(0x3F) if (pic->status & 0x40) { TEST } if (alpset) { ALPHA }
if (xy2set) { len = 0xB; prim = 4; if (uvset) giftag_spr = 0x53535353106LL; else giftag_spr = 0x52525252106LL; } else { len = 7; prim = 6; if (uvset) giftag_spr = 0x5353106; else giftag_spr = 0x5252106; }
spkCloseOpenDGiftag(((u64)len << 60) | 0x0400000000008000LL, giftag_spr); PK((u64)pic->tex | ((u64)(tp->x8 / 64) << 14) | ((u64)tp->x19 << 20) | ((u64)tp->x1C << 26) | ((u64)tp->x1D << 30) | 0x400000000LL | ((u64)pic->clut << 37) | 0x2000000000000000LL) PK((u64)prim | 0x10 | ((u64)alpset << 6) | ((u64)uvset << 8)) RGBAQ
UV(pic->us0, pic->vt0) XY(pic->x0, pic->y0) if (xy2set) { UV(pic->us1, pic->vt0) } else { UV(pic->us1, pic->vt1) } XY(pic->x1, pic->y1) if (xy2set) { UV(pic->us0, pic->vt1) XY(pic->x2, pic->y2) UV(pic->us1, pic->vt1) XY(pic->x3, pic->y3) } spkCloseGiftag(); }
else { spkOpenDGiftag(0x1000000000008000LL, 0xE, (u16)(0x100 - pic->otp) - 0x10000, 0); if (alpset) { PK(1) PK(0x4A) ALPHA } if (pic->status & 0x40) { TEST } if (pic->status & 0x100) { PK(((u64)pic->pad[0] << 32) | 0x3A0001C0) PK(0x4E) } spkCloseOpenDGiftag(0x4400000000008000LL, 0x5510); PK(((u64)alpset << 6) | 6) RGBAQ XY(pic->x0, pic->y0) XY(pic->x1, pic->y1) if (pic->status & 0x40) { spkCloseOpenDGiftag(0x1000000000008000LL, 0xE); PK(0x5801B) PK(0x47) } spkCloseGiftag(); } }
