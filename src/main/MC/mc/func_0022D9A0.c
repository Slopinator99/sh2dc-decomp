/* CFLAGS: -O2,p --tu-callee */
#include "types.h"
#include "version.h"

extern s8 *D_011F3300;    /* memory-card work area */
   /* file name suffix */
void func_0022D8B0(s32);  /* mcSetDirName */

#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern s8 D_003776F0[];
/* mcSetDirName, from the same original file (func_0022D8B0.c); dropped after compiling (tools/mwcc_post.py) */
static void callee_func_0022D8B0(s32 a0)
{
    s8 *d;
    s8 *s;
    s8 n;
    d = (s8 *)D_011F3300 + 0x20034;
    s = (s8 *)&D_003776F0;
    *d = '/';
    d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    n = a0;
    if (n < 9) {
        *d = n + '1';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    d[0] = '/';
    d[1] = 0;
}
void func_0022D9A0(s32 dir, s8 n)
{
    s8 *d;
    s8 *s;
    d = D_011F3300 + 0x20034;
    s = (s8 *)"DATA-";
    callee_func_0022D8B0(dir);
    while (*d != 0)
        d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    if (n < 0) {
        *d = '*';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#else
/* mcSetFileName (src/MC/mc.c) */
void func_0022D9A0(s32 dir, s8 n) {
    s8 *d;
    s8 *s;

    d = D_011F3300 + V2001(0x2B9D4, 0x20034);
    s = (s8 *)"DATA-";
    func_0022D8B0(dir);
    while (*d != 0) {
        d++;
    }
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    if (n < 0) {
        *d = '*';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#endif
