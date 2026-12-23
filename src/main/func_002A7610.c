/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16; } Chcr;
typedef struct { Chcr chcr; s32 p0[3]; u32 madr; s32 p1[3]; u32 qwc; s32 p2[3]; u32 tadr; } Dch;
extern char D_003CB610[];
int func_001EA410(char *, ...);
#define WAIT(cond) while (cond) { if (--t < 0) { func_001EA410(D_003CB610); while (d->chcr.STR) d->chcr.STR = 0; } }
typedef u32 Q __attribute__((mode(TI))); extern Q D_003B0940[2];
void func_002A7610(void) {
 *(volatile s32 *)0x10003C10 = 1; *(volatile s32 *)0x10003C20 = 2;
 { register s32 r __asm__("$4") = 0; __asm__ volatile("sync\n\tcfc2.ni %0,$28\n\tori %0,%0,0x200\n\tctc2.ni %0,$28\n\tsync.p" : "=r"(r) : "0"(r)); }
 *(volatile Q *)0x10005000 = D_003B0940[0]; *(volatile Q *)0x10005000 = D_003B0940[1]; *(volatile s32 *)0x10003000 = 1; }
