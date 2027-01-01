/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern s16 D_011C17B2; extern u8 D_011C18A0, D_0123625D; extern u64 *D_0064D810;
s32 func_00201360(s32); s32 func_00201370(s32); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, u64);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define VT(x, y) PK((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(0) << 32) | 0xFF00000000000000LL)
#define GR(n) spkOpenDGiftag(0x1000000000008000LL, 0xE, n, 0); PK(0x30000) PK(0x47)
#define AB if (abe) PK(4) else PK(0x44)
#define SM (D_011C18A0 == D_0123625D)
#define L4(a, b) GR(0xFFFF0003) spkCloseOpenDGiftag(0x6400000000008000LL, 0x444410); AB if (SM) PK(a) else PK(b) VT(i * 11 + 0x11, 0x77 + 2) VT(i * 11 + 0x16, 0x77 + 2) VT(i * 11 + 0x11, 0x77 + 0x15) VT(i * 11 + 0x16, 0x77 + 0x15) spkCloseGiftag();
void look_se(void) { s32 i, j, abe; abe = D_011C17B2 == 10 ? 1 : 0; for (i = 0; i < D_0123625D; i++) { for (j = 0; j < 2; j++) { GR(0xFFFF0004) spkCloseOpenDGiftag(0x8400000000008000LL, 0x44444410); AB if (j == 0) { if (SM) PK(0x40B0B0B0) else PK(0x4058B0B0) } else { if (SM) PK(0x40404040) else PK(0x40204040) }
VT(i * 11 + 0x18, 0x77) VT(i * 11 + 0x16, 0x77 + 2) if (j == 0) VT(i * 11 + 0xF, 0x77) else VT(i * 11 + 0x18, 0x77 + 0x17) if (j == 0) VT(i * 11 + 0x11, 0x77 + 2) else VT(i * 11 + 0x16, 0x77 + 0x15) VT(i * 11 + 0xF, 0x77 + 0x17) VT(i * 11 + 0x11, 0x77 + 0x15) spkCloseGiftag(); }
L4(0x40808080, 0x40408080) } for (i = D_0123625D; i < 15; i++) { L4(0x40505050, 0x40255050) } }
