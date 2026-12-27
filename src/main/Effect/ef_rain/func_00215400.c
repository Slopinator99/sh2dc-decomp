/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; extern f32 D_002D6E10; extern f32 D_002D6E14; extern f32 D_002D6E18; extern f32 D_002D6E1C; extern u64 *D_0064D810; extern f32 D_010F6D50[]; extern f32 D_010F6C30; s32 func_0025AEA0(s32 *, f32 *, f32 *, f32 *, f32 *); f32 func_0025B4E0(f32 *, f32 *, f32 *, f32, f32); static inline s32 clamp(s32 v) { s32 lo = 0; s32 hi = 0xFF; asm {
slt t6, v, lo
slt t7, hi, v
movn v, lo, t6
movn v, hi, t7 
} return v; } static inline s32 clamp40(s32 v) { s32 lo = 0; s32 hi = 0x40; asm {
slt t6, v, lo
slt t7, hi, v
movn v, lo, t6
movn v, hi, t7 
} return v; } static inline s32 clamp50(s32 v) { s32 lo = 0; s32 hi = 0x50; asm {
slt t6, v, lo
slt t7, hi, v
movn v, lo, t6
movn v, hi, t7 
} return v; } static inline f32 fclamp(register f32 v) { register f32 lo = 0.0f; register f32 hi = 255.0f; asm {
ASM_NOREORDER
max.s v, v, lo
min.s v, v, hi
ASM_REORDER 
} return v; } static inline f32 fclamp1(register f32 v) { register f32 lo = 0.0f; register f32 hi = 1.0f; asm {
ASM_NOREORDER
max.s v, v, lo
min.s v, v, hi
ASM_REORDER 
} return v; } static inline f32 fcl(register f32 v, register f32 lo) { register f32 hi = 255.0f; asm {
ASM_NOREORDER
max.s v, v, lo
min.s v, v, hi
ASM_REORDER 
} return v; } typedef union { u64 d; f64 f; } PkU; static inline PkU *adv(void) { PkU *p = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p + 1); return p; } static inline u64 *ad2(void) { u64 *p = D_0064D810; D_0064D810 = p + 1; return p; } static inline void PK(u64 x) { (++D_0064D810)[-1] = x; } typedef struct { u8 r; u8 g; u8 b; u8 a; } C4; typedef struct { f32 v[2][4]; C4 c; } P; void func_001761E0(u64, u64); extern s32 D_011C1DB0; extern f32 D_011C1E10[]; extern f32 D_011C1DD0[]; extern f32 D_011C1DE0[]; extern f32 D_011C1E00; extern f32 D_011C1E08; extern f32 D_011C1DC8; inline static s32 zz(s32 a, s32 b) { return (a >= 0xFFFC) || (b >= 0xFFFC); } inline static s32 al(f32 z) { return clamp50((s32) (80.0f * fclamp1(z))); } inline static void cp4(u8 *d, u8 *s) { *((C4 *) d) = *((C4 *) s); } inline static void cp4b(u8 *s, u8 *d) { *((C4 *) d) = *((C4 *) s); } inline static u64 qv(f32 *p) { return ((u64) (*((u32 *) p))) << 32; } inline static u64 pk4(u8 *c, u8 a, f32 *q) { return (((((u64) c[0]) | (((u64) c[1]) << 8)) | (((u64) c[2]) << 16)) | (((u64) a) << 24)) | (((u64) (*((u32 *) q))) << 32); } inline static u64 pk5(u8 r, u8 g, u8 b, u8 a, f32 q) { return (((((u64) r) | (((u64) g) << 8)) | (((u64) b) << 16)) | (((u64) a) << 24)) | (((u64) (*((u32 *) (&q)))) << 32); } inline static u64 xy(s32 *v, u8 f) { return ((((u64) v[0]) | (((u64) v[1]) << 16)) | (((u64) v[2]) << 32)) | (((u64) f) << 56); } 

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_00215400(P *p) { s32 sp[2][4]; f32 q; u8 rgba[4]; u8 rg2[4]; f32 w; s32 i; u8 fog; u8 alpha;  f32 zn; f32 perc; q = 1.0f; for (i = 0; i < 2; i++) { if (func_0025AEA0(sp[i], &w, D_010F6D50, D_011C1E10, p->v[i])) { return; } } if ((sp[0][2] >= 0xFFFC) || (sp[1][2] >= 0xFFFC)) { return; } perc = D_010F6C30; perc = 64.0f / perc; alpha = clamp40((u32) (sp[0][2] * perc)); { f32 b_ = ((D_002D6E10 * D_002D6E18) - (D_002D6E14 * D_002D6E1C)) / (D_002D6E10 - D_002D6E14); f32 a_ = ((D_002D6E10 * D_002D6E14) * (D_002D6E1C - D_002D6E18)) / (D_002D6E10 - D_002D6E14); fog = clamp(b_ + (w * a_)); } ; *((C4 *) rgba) = p->c; rg2[0] = rgba[0] - 0x40; rg2[1] = rgba[1] - 0x40; rg2[2] = rgba[2] - 0x40; if (D_011C1DB0) { zn = func_0025B4E0(D_011C1DD0, D_011C1DE0, p->v[0], D_011C1E00, D_011C1E08); zn = fclamp1(0.3f + zn); alpha = clamp50((s32) (80.0f * zn)); } else { perc = D_011C1DC8 / 2.0f; alpha = clamp((s32) (alpha * perc)); } func_001761E0(0x5400000000008000, 0x41410); PK(0x69); PK((((((u64) rg2[0]) | (((u64) rg2[1]) << 8)) | (((u64) rg2[2]) << 16)) | (((u64) alpha) << 24)) | (((u64) (*((u32 *) (&q)))) << 32)); PK(((((u64) sp[0][0]) | (((u64) sp[0][1]) << 16)) | (((u64) sp[0][2]) << 32)) | (((u64) fog) << 56)); PK((((((u64) rgba[0]) | (((u64) rgba[1]) << 8)) | (((u64) rgba[2]) << 16)) | (((u64) alpha) << 24)) | (((u64) (*((u32 *) (&q)))) << 32)); PK(((((u64) sp[1][0]) | (((u64) sp[1][1]) << 16)) | (((u64) sp[1][2]) << 32)) | (((u64) fog) << 56)); }
