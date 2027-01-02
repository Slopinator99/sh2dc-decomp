/* CFLAGS: -O1,p */
/* optionDrawBack: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef union { u64 d; f64 f; } Un; extern u64 *D_0064D810; extern u8 D_011C17B0; void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, u64); void spkCloseGiftag(void); s32 menuToGsX(s32); s32 menuToGsY(s32);
static inline void pk(u64 w) { Un *p = (Un *)D_0064D810; D_0064D810 = (u64 *)(p + 1); p->d = w; }
static inline void pk2(u64 w) { u64 *p = D_0064D810++; ((Un *)p)->d = w; }
#define PK(x) { Un *p_; u64 w_ = (x); p_ = (Un *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define XYZ(x, y, z) (((s64)menuToGsY(y) << 16) | (s64)menuToGsX(x) | ((s64)menuToGsX(z) << 32) | 0xFF00000000000000)
#define XYZG(x, y, z) { u64 v_ = (s64)menuToGsX(x) | ((s64)menuToGsY(y) << 16) | ((s64)menuToGsX(z) << 32); u64 c_ = 0xFF00000000000000; PK(v_ | c_); }
#define XYZF(x, y, z) PK((s64)menuToGsX(x) | ((s64)menuToGsY(y) << 16) | ((s64)menuToGsX(z) << 32) | 0xFF00000000000000);
void optionDrawBack(void) { s32 i; s32 of; u64 col; if (D_011C17B0 != 4) of = 0; else of = -10;
 spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0004, 0); PK(0x30000); PK(0x47); spkCloseOpenDGiftag(0x4400000000008000, 0x4410); PK(6); PK(0x30101010); XYZG(-0xA0, of - 0x3F, 0); XYZF(0xA0, of + 0x1F, 0); spkCloseGiftag();
 spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0002, 0); PK(0x30000); PK(0x47); spkCloseOpenDGiftag(0x7400000000008000, 0x4444410); PK(2); PK(0x30703030); XYZF(-0xA0, of - 0x3F, 0); XYZF(-0xA0, of + 0x1F, 0); XYZF(0xA0, of + 0x1F, 0); XYZF(0xA0, of - 0x3F, 0); XYZF(-0xA0, of - 0x3F, 0); spkCloseGiftag();
 for (i = 0; i < 15; i++) { { s32 pr = 0xFFFF0003; spkOpenDGiftag(0x1000000000008000, 0xE, pr, 0); } PK(0x30000); PK(0x47); spkCloseOpenDGiftag(0x4400000000008000, 0x4410); PK(0x46); col = ((s64)(8 - i / 2) << 24) | 0xFFFFFF; PK(col); XYZF(-0xA0, i + 1 + of, 0); XYZF(0xA0, i + 2 + of, 0); spkCloseGiftag();
 spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0003, 0); PK(0x30000); PK(0x47); spkCloseOpenDGiftag(0x4400000000008000, 0x4410); PK(0x46); PK(col); XYZF(-0xA0, 1 - i + of, 0); XYZF(0xA0, of - i, 0); spkCloseGiftag(); } }
