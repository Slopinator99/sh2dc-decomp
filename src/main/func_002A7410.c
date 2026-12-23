/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
extern char D_003CB610[];
#define WAIT(cond) while (cond) { if (--t < 0) { func_001EA410(D_003CB610); while (d->chcr.STR) d->chcr.STR = 0; } }
s32 func_002A7410(volatile u32 *d) { u32 v;
 if (*(volatile u32 *)0x1000F520 == 0) *(volatile u32 *)0x1000F590 = 0x1000;
 v = *d; *d = v & 0xFFFFFEFF; *(volatile u32 *)0x1000F590 = 0; return v; }
