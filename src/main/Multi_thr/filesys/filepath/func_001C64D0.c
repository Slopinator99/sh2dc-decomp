/* CFLAGS: -O2,p */
/* DATA: 0x003663A8 */
/* pathname_skipcheck (static) and shPathMakeCd (src/Multi_thr/filesys/filepath.c, beta debug symbols). shPathMakeCd
 * keeps $a1/$a2 live across pathname_skipcheck, which mwcc only does for a static callee defined earlier in the file. */
/* pathname_skipcheck (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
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

/* shPathMakeCd (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
s32 func_001914A0(s8 *, s8 *, s32);
s32 func_00191560(s8 *, s8 *, s8 *, s8 *, s32);
s32 func_00191600(s8 *, s8 *, s8 *, s32);
void func_001916F0(s8 *);
extern s8 *D_00366398;

extern s8 D_003C3DA8[];

s32 shPathMakeCd(s8 *fullpath, s8 *pathname, s8 *filename) {
    s8 name[0x100];
    s8 path[0x100];
    s8 *root = D_00366398;
    s8 ver[] = ";1";
    s8 *p;


    if (pathname_skipcheck(filename) != 0) {
        func_00191600(name, pathname, filename, 0x100);
    } else {
        while (*filename == '.') {
            filename++;
        }
        func_001914A0(name, filename, 0x100);
    }
    name[0xFF] = 0;
    p = name;
    while (*p == '.') {
        p++;
    }
    func_00191600(path, D_003C3DA8, p, 0x100);
    func_001916F0(path);
    return func_00191560(fullpath, root, path, ver, 0x100) < 0x100;
}
