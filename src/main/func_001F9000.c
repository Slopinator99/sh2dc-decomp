/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern s8 D_011C17B0; extern s16 D_011C17B8; extern u8 D_011C17BA; extern f32 D_011C17BC; extern s16 D_011C17C0; extern u8 D_011C17CC, D_011C17CD; extern s16 D_011C1892, D_011C1894; extern s8 D_01236257, D_01236258; extern u64 *D_0064D810;
s32 func_001D1100(s32, u64); s32 func_001D1160(s32, u64); void func_001FC1D0(void); s32 func_00198A60(s32, f32, s32); void func_00237E80(void); u8 func_001FC230(u8); void func_00196140(s32, s32); void func_001FDCB0(s32, s32); void func_001FE1B0(s32, s32); void func_001FE6B0(s32, s32); void func_001FEBB0(s32, s32);
s32 func_00201360(s32); s32 func_00201370(s32); void func_00176040(u64, u64, s32, s32); void func_001760A0(void); void func_001761E0(u64, u64);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define F0 0xFF00000000000000LL
#define VT(x, y) PK((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(0) << 32) | F0)
static inline u64 or2(u64 a, u64 b) { return a | b; }
static inline u64 or3(u64 a, u64 b) { return b | a; }
#define VY(x, y) PK(((u64)func_00201360(0) << 32) | ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16)) | F0)
#define GR(n) func_00176040(0x1000000000008000LL, 0xE, n, 0); PK(0x30000) PK(0x47) func_001761E0(0x4400000000008000LL, 0x4410); PK(6)
#define COL(c) PK(((u64)(c) << 16) | ((u64)(c) | ((u64)(c) << 8)) | 0x80000000LL)
#define HI(x) ((u64)x << 32)
#define PAD(x) func_001D1100(0, x)
#define OK HI(0x100000)
#define NG HI(0x200000)
#define SE(n) func_00198A60(n, 1.0f, 0);
#define CC D_011C17CC
#define CD D_011C17CD
#define END D_011C17BA
#define CNT D_011C17C0
#define SX D_01236257
#define SY D_01236258
void func_001F9000(void) { s32 i, j, c; if (!END) func_001FC1D0(); if (PAD(4) && !PAD(NG) && !PAD(OK)) { END = 1; SE(0x2712) } if (CC && (PAD(0x2200200) || PAD(0x1100100))) { CD ^= 1; SE(0x2710) }
if (CC && CD == 1 && PAD(OK) && !PAD(NG)) { SX = D_011C1892; SY = D_011C1894; CC = 0; CD = 0; SE(0x2713) } else if (CC && CD == 0 && PAD(OK) && !PAD(NG)) { CC = 0; CD = 0; END = 1; func_00237E80(); SE(0x2712) } else if (CNT == 0 || CNT == 0xFF) { if (!END && PAD(OK) && D_011C17B8 == 0 && !CC) CNT += 0x20; } else CNT += 0x20;
if (PAD(NG) && D_011C17B8 == 0 && !CC && SX == D_011C1892 && SY == D_011C1894) END = 1; else if (PAD(NG) && D_011C17B8 == 0 && !CC) CC = 1; else if (CC && PAD(NG)) { CC = 0; CD = 0; SE(0x2713) } if (END == 1) D_011C17B0 = func_001FC230(2);
if (D_011C17B8 == 0) { if (func_001D1160(0, 0x1100100) && !CC) SX++; if (func_001D1160(0, 0x2200200) && !CC) SX--; if (func_001D1160(0, 0x8800800) && !CC) SY++; if (func_001D1160(0, 0x4400400) && !CC) SY--; if (-0x20 > SX) SX = -0x20; if (SX > 0x20) SX = 0x20; if (-0x20 > SY) SY = -0x20; if (SY > 0x20) SY = 0x20; func_00196140(SX, SY); }
c = ((s32)D_011C17BC % 40 <= 19) ? 1 : 0; if (CNT == 0x100) CNT = 0xFF; if (CNT == 0x1FF) CNT = 0; c = CNT; c = c <= 0xFF ? c : 0x1FF - c;
for (i = 0; i < 8; i++) for (j = 0; j < 8; j++) { GR(0xFFFF0008) COL(c) VT(i * 64 - 0x100, j * 64 - 0x100) VT(i * 64 - 0xC0, j * 64 - 0xC0) func_001760A0(); }
for (i = 0; i < 23; i++) { GR(0xFFFF0004) if (i % 10 == 1) PK(0x804040FFLL) else COL(0xFF - c) VT(i * 24 - 0x109, -0x10E) VT(i * 24 - 0x107, 0x10E) func_001760A0(); }
for (i = 0; i < 17; i++) { GR(0xFFFF0004) if (i % 6 == 2) PK(0x804040FFLL) else COL(0xFF - c) VY(-0x10E, i * 32 - 0x101) VY(0x10E, i * 32 - 0xFF) func_001760A0(); }
GR(0xFFFF0003) PK(0x80FFFFFFLL) VT(-0x7A, 0x30) VT(0x7A, 0x70) func_001760A0(); GR(0xFFFF0002) PK(0x80000000LL) VT(-0x78, 0x32) VT(0x78, 0x6E) func_001760A0();
func_001FDCB0(0, -0xA5); func_001FE1B0(0, 0xA5); func_001FE6B0(-0xE6, 0); func_001FEBB0(0xE6, 0); }
