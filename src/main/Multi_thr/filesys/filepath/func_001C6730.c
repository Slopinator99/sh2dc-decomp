/* CFLAGS: -O2,p */
/* DATA: 0x003663A8 */
/* filepath.c: pathname_skipcheck (static), shPathCheckExecRoot, shPathMakeCd, shPathMakeHd (src/Multi_thr/filesys/filepath.c, beta debug symbols). shPathMakeCd
 * and shPathMakeHd keep $a1/$a2 live across pathname_skipcheck, which mwcc only does for a static callee defined earlier in the file. */
/* pathname_skipcheck (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
#include "types.h"

static s32 pathname_skipcheck(s8 *p) {
    s8 c;
    s8 d;

    c = p[0];
    switch (c) {
    case '/':
    case 0x5C:
        return 0;
    case '.':
        switch (p[1]) {
        case '/':
        case 0x5C:
            return 0;
        case '.':
            switch (p[2]) {
            case '/':
            case 0x5C:
                return 0;
            }
            break;
        }
        break;
    default:
        d = p[1];
        if (d == ':') {
            if (c >= 'a' && d <= 'z') {
                return 0;
            }
            if (c >= 'A' && d <= 'Z') {
                return 0;
            }
        }
        break;
    }
    return 1;
}

/* shPathCheckExecRoot (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
s32 shPathCheckExecRoot(s8 *path) {
    return pathname_skipcheck(path) == 0;
}

/* shPathMakeCd (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
s32 UtilStrCpyL(s8 *, s8 *, s32);
s32 UtilStrCat3L(s8 *, s8 *, s8 *, s8 *, s32);
s32 UtilStrPathCatL(s8 *, s8 *, s8 *, s32);
void UtilStrConvertCdPath(s8 *);
extern s8 *D_00366398;

extern s8 D_003C3DA8[];

s32 shPathMakeCd(s8 *fullpath, s8 *pathname, s8 *filename) {
    s8 name[0x100];
    s8 path[0x100];
    s8 *root = D_00366398;
    s8 ver[] = ";1";
    s8 *p;

    if (pathname_skipcheck(filename) != 0) {
        UtilStrPathCatL(name, pathname, filename, 0x100);
    } else {
        while (*filename == '.') {
            filename++;
        }
        UtilStrCpyL(name, filename, 0x100);
    }
    name[0xFF] = 0;
    p = name;
    while (*p == '.') {
        p++;
    }
    UtilStrPathCatL(path, D_003C3DA8, p, 0x100);
    UtilStrConvertCdPath(path);
    return UtilStrCat3L(fullpath, root, path, ver, 0x100) < 0x100;
}

/* shPathMakeHd (src/Multi_thr/filesys/filepath.c, beta debug symbols): same static callee */
void UtilStrConvertHdPath(s8 *);
s32 UtilStrCatL(s8 *, s8 *, s8 *, s32);
extern s8 *D_003663A0;
s32 shPathMakeHd(s8 *fullpath, s8 *rootpath, s8 *pathname, s8 *filename) {
    s8 work2[256];
    s8 work1[256];
    s8 *prefix = D_003663A0;
    if (pathname_skipcheck(pathname)) {
        UtilStrPathCatL(work2, rootpath, pathname, 0x100);
    } else {
        UtilStrCpyL(work2, pathname, 0x100);
    }
    work2[0xFF] = 0;
    if (pathname_skipcheck(filename)) {
        UtilStrPathCatL(work1, work2, filename, 0x100);
    } else {
        UtilStrCpyL(work1, filename, 0x100);
    }
    work1[0xFF] = 0;
    UtilStrConvertHdPath(work1);
    return UtilStrCatL(fullpath, prefix, work1, 0x100) < 0x100;
}
