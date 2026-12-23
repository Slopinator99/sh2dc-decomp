/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
extern char D_003CB610[];
int func_001EA410(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { func_001EA410(D_003CB610); while (d->chcr.STR) d->chcr.STR = 0; } }
struct Ctx { char pad[0x858]; int id; }; void func_002B6620(struct Ctx *);
void func_002BAE68(struct Ctx *c, int arg, u32 addr) { int m[8]; m[0] = 2; func_002B9FE8(c->id, m); func_002B6620(c);
 *(volatile int *)0x10002000 = 0; func_002B6620(c); func_002B1AE0();
 *(volatile u32 *)0x1000B410 = addr & 0x0FFFFFFF; *(volatile int *)0x1000B420 = 4; *(volatile int *)0x1000B400 = 0x101;
 func_002B1B28(); func_002B65F0(c, arg); func_002B6620(c); m[0] = 3; func_002B9FE8(c->id, m); }
