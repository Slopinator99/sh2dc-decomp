/* CC: ee-gcc -O2 -G0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
extern char D_003CB610[];
int func_001EA410(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { func_001EA410(D_003CB610); while (d->chcr.STR) d->chcr.STR = 0; } }
void func_002A6D28(Dch *d, u32 tag) { s32 t = 0x1000000;
 WAIT(*(volatile u32 *)d & 0x100)
 if (d->tadr != 0xFFFFFFFF) d->tadr = tag;
 d->qwc = 0; d->chcr.MOD = 1; d->chcr.DIR = 1; d->chcr.STR = 1; }
