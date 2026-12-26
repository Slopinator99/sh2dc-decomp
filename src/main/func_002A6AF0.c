/* CC: ee-gcc -O2 -G0 */
#define N(a) (*(u32 *)(a))
#define NW(a, v) { u32 *r_ = (u32 *)(a); *r_ = (v); }
#define NX(a, v) { u32 v_ = (v); *(u32 *)(a) = v_; }
#define V(a) (*(volatile u32 *)(a))
#define W(a, v) { volatile u32 *r_ = (volatile u32 *)(a); *r_ = (v); }
#define X(a, v) { u32 v_ = (v); *(volatile u32 *)(a) = v_; }
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 sts, std, mfd, rcycle; u16 express, notify, sqwc, tqwc; void *rbor; u32 rbsr; } Env;
extern u8 D_003B08D8[], D_003B08E8[], D_003B08F8[]; extern Env D_003B0908;
s32 func_002A6AF0(Env *e) { u32 ctrl = V(0x1000E000), pcr = V(0x1000E020), sqwc = V(0x1000E030), rbor = V(0x1000E050), rbsr = V(0x1000E040); if (e->sts >= 10) return -1; if (e->std >= 10) return -2; if (e->mfd >= 10) return -3; if (e->rcycle >= 7) return -4;
 ctrl = (ctrl & 0xFFFFFFCF) | (D_003B08D8[e->sts] << 4); ctrl = (ctrl & 0xFFFFFF3F) | (D_003B08E8[e->std] << 6); ctrl = (ctrl & 0xFFFFFFF3) | (D_003B08F8[e->mfd] << 2); if (e->rcycle != 0) { ctrl |= 2; ctrl = (ctrl & 0xFFFFFCFF) | ((e->rcycle - 1) << 8); } else ctrl &= 0xFFFFFFFD; rbsr = (u32)e->rbsr; pcr = ((u32)e->express << 16) | e->notify; sqwc = (e->tqwc << 16) | e->sqwc; X(0x1000E000, ctrl) X(0x1000E020, pcr) rbor = (u32)e->rbor; X(0x1000E030, sqwc) X(0x1000E050, rbor) X(0x1000E040, rbsr) *&D_003B0908 = *e; return 0; }
