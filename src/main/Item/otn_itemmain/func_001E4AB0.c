/* CFLAGS: -O2,p --tu-context */
/* */
#include "types.h"
#include "vector_types.h"
extern u64 *D_0064D810; extern u8 D_01180A86, D_01180A87; void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, u64); void spkCloseGiftag(void); s32 menuToGsX(s32); s32 menuToGsY(s32);
#define XYZG(x, y, z) { u64 v_ = (s64)menuToGsX(x) | ((s64)menuToGsY(y) << 16) | ((s64)menuToGsX(z) << 32); u64 c_ = 0x0100000000000000; PK(v_ | c_); }
#define XYZF(x, y, z) PK((s64)menuToGsX(x) | ((s64)menuToGsY(y) << 16) | ((s64)menuToGsX(z) << 32) | 0x0100000000000000);
static inline f32 md(f32 a, f32 b) { return a - (a - b) / 2.0f; }
static inline f32 ad(f32 a, f32 b) { return a + b; }
static inline f32 sb(f32 a, f32 b) { return a - b; }
static inline void pk6(u64 a, u64 b, s32 c, s32 d) { spkOpenDGiftag(a, b, c, d); }
#define B spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0002, 0); PK(0x30000); PK(0x47);
#define COL PK(((s64)(s32)box[3] << 24) | 0xF06030);
#define PK(x) { u64 v_; DoubleBits *p_; u64 w_ = (v_ = (x)); p_ = (DoubleBits *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void lookline(f32 *box) { spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0002, 0); PK(0x30000); PK(0x47); spkCloseOpenDGiftag(0x7400000000008000, 0x4444410); if ((s32)box[3] == 0xFF) { PK(2); } else { PK(0x42); } COL
 XYZF(box[0], box[1], 0); XYZF(box[4], box[5], 0); XYZF(box[8], box[9], 0); XYZF(box[12], box[13], 0); XYZF(box[0], box[1], 0); spkCloseGiftag();
 if ((s32)box[3] == 0xFF && D_01180A86 == 0 && D_01180A87 == 0) { B spkCloseOpenDGiftag(0x5400000000008000, 0x44410); PK(2); COL XYZF(box[4] - 6.0f, box[5] - (box[5] - box[1]) / 2.0f, 0); XYZF(box[0] - 6.0f, box[1] - 6.0f, 0); XYZF(box[12] - (box[12] - box[0]) / 2.0f, box[13] - 6.0f, 0); spkCloseGiftag();
 B spkCloseOpenDGiftag(0x5400000000008000, 0x44410); PK(2); COL XYZF(box[4] + (box[12] - box[0]) / 2.0f, 5.0f + box[5], 0); XYZF(6.0f + box[8], 5.0f + box[9], 0); XYZF(6.0f + box[12], box[13] + (box[5] - box[1]) / 2.0f, 0); spkCloseGiftag(); } }
