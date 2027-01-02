/* CFLAGS: -O2,p */
/* optionScreenPosStep: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern s8 D_011C17B0; extern s16 D_011C17B8; extern u8 D_011C17BA; extern f32 D_011C17BC; extern s16 D_011C17C0; extern u8 D_011C17CC, D_011C17CD; extern s16 D_011C1892, D_011C1894; extern s8 D_01236257, D_01236258; extern u64 *D_0064D810;
s32 shPadGetTrigger(s32, u64); s32 shPadGetRepeat(s32, u64); void fade_in(void); s32 SeCall(s32, f32, s32); void mcSetSystemDataValid(void); u8 fade_out(u8); void dispSetPosition(s32, s32); void allow_u(s32, s32); void allow_d(s32, s32); void allow_l(s32, s32); void allow_r(s32, s32);
s32 menuToGsX(s32); s32 menuToGsY(s32); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, u64);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define F0 0xFF00000000000000LL
#define VT(x, y) PK((u64)menuToGsX(x) | ((u64)menuToGsY(y) << 16) | ((u64)menuToGsX(0) << 32) | F0)
static inline u64 or2(u64 a, u64 b) { return a | b; }
static inline u64 or3(u64 a, u64 b) { return b | a; }
#define VY(x, y) PK(((u64)menuToGsX(0) << 32) | ((u64)menuToGsX(x) | ((u64)menuToGsY(y) << 16)) | F0)
#define GR(n) spkOpenDGiftag(0x1000000000008000LL, 0xE, n, 0); PK(0x30000) PK(0x47) spkCloseOpenDGiftag(0x4400000000008000LL, 0x4410); PK(6)
#define COL(c) PK(((u64)(c) << 16) | ((u64)(c) | ((u64)(c) << 8)) | 0x80000000LL)
#define HI(x) ((u64)x << 32)
#define PAD(x) shPadGetTrigger(0, x)
#define OK HI(0x100000)
#define NG HI(0x200000)
#define SE(n) SeCall(n, 1.0f, 0);
#define CC D_011C17CC
#define CD D_011C17CD
#define END D_011C17BA
#define CNT D_011C17C0
#define SX D_01236257
#define SY D_01236258
void optionScreenPosStep(void) { s32 i, j, c; if (!END) fade_in(); if (PAD(4) && !PAD(NG) && !PAD(OK)) { END = 1; SE(0x2712) } if (CC && (PAD(0x2200200) || PAD(0x1100100))) { CD ^= 1; SE(0x2710) }
if (CC && CD == 1 && PAD(OK) && !PAD(NG)) { SX = D_011C1892; SY = D_011C1894; CC = 0; CD = 0; SE(0x2713) } else if (CC && CD == 0 && PAD(OK) && !PAD(NG)) { CC = 0; CD = 0; END = 1; mcSetSystemDataValid(); SE(0x2712) } else if (CNT == 0 || CNT == 0xFF) { if (!END && PAD(OK) && D_011C17B8 == 0 && !CC) CNT += 0x20; } else CNT += 0x20;
if (PAD(NG) && D_011C17B8 == 0 && !CC && SX == D_011C1892 && SY == D_011C1894) END = 1; else if (PAD(NG) && D_011C17B8 == 0 && !CC) CC = 1; else if (CC && PAD(NG)) { CC = 0; CD = 0; SE(0x2713) } if (END == 1) D_011C17B0 = fade_out(2);
if (D_011C17B8 == 0) { if (shPadGetRepeat(0, 0x1100100) && !CC) SX++; if (shPadGetRepeat(0, 0x2200200) && !CC) SX--; if (shPadGetRepeat(0, 0x8800800) && !CC) SY++; if (shPadGetRepeat(0, 0x4400400) && !CC) SY--; if (-0x20 > SX) SX = -0x20; if (SX > 0x20) SX = 0x20; if (-0x20 > SY) SY = -0x20; if (SY > 0x20) SY = 0x20; dispSetPosition(SX, SY); }
c = ((s32)D_011C17BC % 40 <= 19) ? 1 : 0; if (CNT == 0x100) CNT = 0xFF; if (CNT == 0x1FF) CNT = 0; c = CNT; c = c <= 0xFF ? c : 0x1FF - c;
for (i = 0; i < 8; i++) for (j = 0; j < 8; j++) { GR(0xFFFF0008) COL(c) VT(i * 64 - 0x100, j * 64 - 0x100) VT(i * 64 - 0xC0, j * 64 - 0xC0) spkCloseGiftag(); }
for (i = 0; i < 23; i++) { GR(0xFFFF0004) if (i % 10 == 1) PK(0x804040FFLL) else COL(0xFF - c) VT(i * 24 - 0x109, -0x10E) VT(i * 24 - 0x107, 0x10E) spkCloseGiftag(); }
for (i = 0; i < 17; i++) { GR(0xFFFF0004) if (i % 6 == 2) PK(0x804040FFLL) else COL(0xFF - c) VY(-0x10E, i * 32 - 0x101) VY(0x10E, i * 32 - 0xFF) spkCloseGiftag(); }
GR(0xFFFF0003) PK(0x80FFFFFFLL) VT(-0x7A, 0x30) VT(0x7A, 0x70) spkCloseGiftag(); GR(0xFFFF0002) PK(0x80000000LL) VT(-0x78, 0x32) VT(0x78, 0x6E) spkCloseGiftag();
allow_u(0, -0xA5); allow_d(0, 0xA5); allow_l(-0xE6, 0); allow_r(0xE6, 0); }
