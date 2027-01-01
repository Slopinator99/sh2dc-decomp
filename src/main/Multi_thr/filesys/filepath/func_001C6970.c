/* shPathMakeCdDataBase (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
int shPathMakeCd();
int shPathMakeCdDataBase();
extern s8 *D_002D46D0;

typedef struct {
    s8 s[1];
} S1;
extern S1 D_0116A5B8;

s32 shPathMakeCdDataBase(s8 *fullpath, s8 *filename) {
    S1 def;
    s8 *p;

    def = D_0116A5B8;
    p = D_002D46D0;
    if (p == NULL) {
        p = def.s;
    }
    return shPathMakeCd(fullpath, p, filename);
}
