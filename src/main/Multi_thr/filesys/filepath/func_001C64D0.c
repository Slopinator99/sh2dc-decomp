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
s32 func_001C64D0(s8 *p) {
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
