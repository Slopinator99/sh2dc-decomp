/* CFLAGS: -O2,p --tu-context */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern s16 D_01180CB4; extern f32 D_01180CB8; extern u64 *D_0064D810; f32 shGetDT(void); s32 func_002C1C60(f32); s32 func_00201360(s32); s32 func_00201370(s32); void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseGiftag(void); void spkCloseOpenDGiftag(u64, u64);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define V3(x, y, z) ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32))
#define VT(x, y) PK(V3(x, y, 0) | 0x0100000000000000LL)
#define VG(x, y) { u64 q_ = V3(x, y, 0); u64 k_ = 0x0100000000000000LL; PK(q_ | k_); }
#define GR spkOpenDGiftag(0x1000000000008000LL, 0xE, 0xFFFF0002, 0); PK(0x30000) PK(0x47)
#define T6 spkCloseOpenDGiftag(0x8400000000008000LL, 0x44444410); PK(0x43)
#define L4 spkCloseOpenDGiftag(0x6400000000008000LL, 0x444410); PK(0x42) PK(((s64)(ALPHA * 5) << 24) | 0x808080)
#define EN spkCloseGiftag();
#define ALPHA F2I(D_01180CB8)
#define F2I(x) (s32)(x)
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void item_allay(void) { s32 rgb; u64 rgb_; if (D_01180CB4 > 0x15E) D_01180CB4 = 0x32; rgb = D_01180CB4; rgb = rgb <= 0xC7 ? rgb : 0x190 - rgb; D_01180CB4 = F2I((f32)D_01180CB4 + 30.0f * (6.0f * shGetDT()));
GR T6 rgb_ = (s64)rgb; rgb_ = ((u64)rgb << 16) | ((u64)rgb | ((u64)rgb << 8)); PK(((s64)ALPHA << 24) | rgb_) VT(0x4E, -0xB) VT(0x4E, 0xB) VT(0x5F, 0) VT(0x5F, -0xB) VT(0x5F, 0xB) VT(0x70, 0) EN
GR T6 PK(((s64)ALPHA << 24) | rgb_) VT(-0x4E, -0xB) VT(-0x4E, 0xB) VT(-0x5F, 0) VT(-0x5F, -0xB) VT(-0x5F, 0xB) VT(-0x70, 0) EN
GR L4 VT(0x4E, -0xB) VT(0x4E, 0xB) VT(0x5F, 0) VT(0x4E, -0xB) EN
GR L4 VT(0x5F, -0xB) VT(0x5F, 0xB) VT(0x70, 0) VT(0x5F, -0xB) EN
GR L4 VT(-0x4E, -0xB) VT(-0x4E, 0xB) VT(-0x5F, 0) VT(-0x4E, -0xB) EN
GR L4 VT(-0x5F, -0xB) VT(-0x5F, 0xB) VT(-0x70, 0) VT(-0x5F, -0xB) EN
}
