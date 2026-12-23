/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
extern char D_003CB610[];
int func_001EA410(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { func_001EA410(D_003CB610); while (d->chcr.STR) d->chcr.STR = 0; } }
s32 func_002A7340(Dch *d, u32 a, s32 mode, s32 t) {
 if (mode == 1) return d->madr < a;
 if (t == 0) t = 0x1000000;
 WAIT(*(volatile u32 *)&d->madr < a)
 return 0; }
