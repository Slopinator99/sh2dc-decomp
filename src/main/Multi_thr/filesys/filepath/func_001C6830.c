/* CFLAGS: -O1,p */
/* shPathMakeIop (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
int shPathMakeCd();
int shPathMakeHd();
int shPathMakeIop();
extern unsigned char * D_0058B538;
extern s8 *D_002D46E0;
extern s8 *D_0058B540;
typedef struct { s8 s[1]; } S1;
extern S1 D_0116A5A0;

s32 shPathMakeIop(s8 *fullpath, s8 *filename) {
    S1 def;
    s8 *d;
    s8 *p;
    s32 hd;

    {
        S1 *s = &D_0116A5A0;
        d = def.s;
        *(S1 *)d = *s;
    }
    hd = (s32)D_0058B540;

    if (hd == 0) {
        p = D_002D46E0;
        if (p == NULL) {
            p = d;
        }
        return shPathMakeCd(fullpath, p, filename);
    }
    p = (s8 *)D_0058B538;
    if (p == NULL) {
        p = d;
    }
    return shPathMakeHd(fullpath, p, hd, filename);
}
