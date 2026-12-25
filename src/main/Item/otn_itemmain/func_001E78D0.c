/* CFLAGS: -O2,p --tu-context */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct 
{
  u8 p[0x164];
  f32 hp;
  f32 max;
} SC;
extern SC *D_003FF780;
extern f32 D_01180CA0;
extern f32 D_01180CA4;
extern f32 D_01180CA8;
extern f32 D_01180CAC;
extern f32 D_01180CB0;
extern s32 D_01180D14;
extern u64 *D_0064D810;
f32 func_00206960(void);
s32 func_00201360(s32);
s32 func_00201370(s32);
void func_00176040(u64, u64, s32, s32);
void func_001760A0(void);
void func_001761E0(u64, u64);
void func_0029A238(u32);
s32 func_0029A248(void);
typedef union 
{
  u64 d;
  f64 f;
} PkU;
static f64 tu_context(f64 a, f64 b)
{
  return a + b;
}


static inline u64 st(u64 a, u64 b) { return a | (b << 32); }
void func_001E78D0(void) { f32 hp; f32 max; f32 r; f32 s; f32 t; s32 z; s32 i; s32 x; s32 y; s32 w; u64 c; hp = D_003FF780->hp; max = D_003FF780->max; D_01180CA0 -= 30.0f * func_00206960();  t = 1.4f + ((1.0f - hp / max) / 0.7f); D_01180CA4 += 30.0f * (t * func_00206960()); if (D_01180CA4 > (-70.0f)) D_01180CA4 = -210.0f; D_01180CA8 -= 0.034f + ((1.0f - hp / max) / 25.0f); if (D_01180CA8 < 0.0f) { D_01180CA8 = 1.0f; D_01180CA0 = D_01180CA4; } z = (s32) (2048.0f + D_01180CA4); D_01180CAC += func_00206960(); if (D_01180CAC > (0.2f + hp / max)) D_01180CAC = 0.0f; if ((D_01180CAC < 0.1f) && (hp < (0.9f * max))) { D_01180CB0 = 1.0f - (6.0f * D_01180CAC); } else if ((D_01180CAC < 0.2f) && (hp < (0.9f * max))) { D_01180CB0 = (6.0f * D_01180CAC) - 0.2f; } else { D_01180CB0 = 1.0f; } func_00176040(0x1000000000008000LL, 0xE, 0x80000003, 0); { u64 *p_ = D_0064D810; D_0064D810 = p_ + 1; *p_ = 0; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x3F; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x1000000000008000LL, 0xE); { u64 v_; PkU *p_; u64 w_ = v_ = 0x30000; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x47; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x7400000000008000LL, 0x4242160); { u64 v_; PkU *p_; u64 w_ = v_ = 0x16; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x598007400LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 c = (u64) (255.0f * D_01180CB0); { u64 v_; PkU *p_; u64 w_ = v_ = ((c << 16) | (c | (c << 8))) | 0x3F800000A0000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } { u64 *p_ = D_0064D810; D_0064D810 = p_ + 1; *p_ = 0; } { u64 v_; PkU *p_; u64 w_ = v_ = (((u64) func_00201360(-0xE6)) | (((u64) func_00201370(-0xAF)) << 16)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x3F8000003F800000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = (((u64) func_00201360(-0x5A)) | (((u64) func_00201370(-0x46)) << 16)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); func_00176040(0x1000000000008000LL, 0xE, 0xFFFF0001, 0); { u64 v_; PkU *p_; u64 w_ = v_ = 0x30000; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x47; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x4400000000008000LL, 0x4410); { u64 v_; PkU *p_; u64 w_ = v_ = 0x46; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } if (hp < (0.1f * max)) { { u64 v_; PkU *p_; u64 w_ = v_ = (((u64) (32.0f * D_01180CB0)) << 24) | 0xB0; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } else if (hp < (0.7f * max)) { { u64 v_; PkU *p_; u64 w_ = v_ = (((u64) (D_01180CB0 * (32.0f * (((0.7f * max) - hp) / (0.6f * max))))) << 24) | 0xB0; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } else { { u64 v_; PkU *p_; u64 w_ = v_ = 0xFF; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } { u64 v_; PkU *p_; u64 w_ = v_ = ((((u64) func_00201360(-0xE6)) | (((u64) func_00201370(-0xAF)) << 16)) | (((u64) func_00201360(-0x64)) << 32)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ((((u64) func_00201360(-0x5A)) | (((u64) func_00201370(-0x46)) << 16)) | (((u64) func_00201360(-0x64)) << 32)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); if (hp == max) { func_00176040(0x1000000000008000LL, 0xE, 0xFFFF0001, 0); { u64 v_; PkU *p_; u64 w_ = v_ = 0x30000; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x47; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x4400000000008000LL, 0x4410); { u64 v_; PkU *p_; u64 w_ = v_ = 0x46; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0xB80FF80; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ((((u64) func_00201360(-0xE6)) | (((u64) func_00201370(-0xAF)) << 16)) | (((u64) func_00201360(-0x64)) << 32)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ((((u64) func_00201360(-0x5A)) | (((u64) func_00201370(-0x46)) << 16)) | (((u64) func_00201360(-0x64)) << 32)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); } for (i = 0; ((f32) i) < (10.0f - (10.0f * (hp / max))); i++) { func_0029A238(D_01180D14++); x = (func_0029A248() % 140) - 0xE6; y = (func_0029A248() % 105) - 0xAD; w = func_0029A248() % 105; if ((func_0029A248() % 6) <= 0) { if ((x + w) > (-0x5A)) w = (-0x5A) - x; func_00176040(0x1000000000008000LL, 0xE, 0x80000004, 0); { u64 *p_ = D_0064D810; D_0064D810 = p_ + 1; *p_ = 0; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x3F; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x1000000000008000LL, 0xE); { u64 v_; PkU *p_; u64 w_ = v_ = 0x30000; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x47; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001761E0(0x7400000000008000LL, 0x4242160); { u64 v_; PkU *p_; u64 w_ = v_ = 0x16; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = 0x598007400LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } if (hp < (max / 2.0f)) { { f32 b = D_01180CB0; f32 q = 160.0f * b; c = (u64) (q - (b * (160.0f * (1.0f - ((2.0f * hp) / max))))); { u64 v_; PkU *p_; u64 w_ = v_ = ((u64) (q) | (c * 256) | (c * 65536)) | 0x3F800000A0000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } } else { u64 c = (u64) (160.0f * D_01180CB0); { u64 v_; PkU *p_; u64 w_ = v_ = ((c << 16) | (c | (c << 8))) | 0x3F800000A0000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } } { u64 v_; PkU *p_; u64 w_ = v_ = (u64) (0x3E000000 + 0x1700000 * ((x + 0xE6) / 140.0f)) | ((u64) (0x3E000000 + 0x1700000 * ((y + 0xAF) / 105.0f)) << 32); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = ((u64) func_00201360(x) | ((u64) func_00201370(y - 2) << 16)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } x += w; { u64 v_; PkU *p_; u64 w_ = v_ = ((u64) (0x3E100000 + 0x1700000 * ((y + 0xAF) / 105.0f)) << 32) | (u64) (0x3E000000 + 0x1700000 * ((x + 0xE6) / 140.0f)); p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } { u64 v_; PkU *p_; u64 w_ = v_ = (((u64) func_00201360(x)) | (((u64) func_00201370(y)) << 16)) | 0xFF00000000000000LL; p_ = (PkU *) D_0064D810; D_0064D810 = (u64 *) (p_ + 1); p_->d = w_; } func_001760A0(); } } }
