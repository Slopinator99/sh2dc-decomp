/* CC: ee-gcc -O2 -G0 */
/* mpegSkipBits: a name of ours, the original name is not known */
#include "version.h"
struct Ctx { char pad[0x818]; int f818; char pad2[0x1C]; int f838; int f83C; char pad3[0x18]; int id; };
#define MPEG_CTX struct Ctx
#include "mpeg_2001.h"
extern int D_003B20D8[];
void mpegCallNoData(int);
long mpegIpuGetResult(MPEG_T);
void mpegSkipBits(MPEG_P_ unsigned int cmd)
{
    int i = 0;
    unsigned int v;
    int r;

    while ((*(volatile unsigned int *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ >= 5001) {
            mpegCallNoData(V2001(c->id, mpeg_cur));
            i = 0;
        }
    }
    v = cmd | 0x40000000;
    *(volatile unsigned int *)0x10002000 = v;
    V2001(c->f818, mpeg_x818) = D_003B20D8[v >> 28];
    r = mpegIpuGetResult(MPEG_A);
    V2001(c->f838, mpeg_x838) = r;
    V2001(c->f83C, mpeg_x83C) = 0x20;
}
