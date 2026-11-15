/* CC: ee-gcc -O2 -G8 */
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

typedef char *va_list;
/* mwccps2 va_start: varargs registers are spilled below __builtin_next_arg; args_info(1) = named int arg regs */
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8)
#define va_end(ap) ((void)0)

/* newlib FILE (only the fields used here) */
typedef struct {
    u8 *_p;         /* 0x00 */
    s32 _r;         /* 0x04 */
    s32 _w;         /* 0x08 */
    s16 _flags;     /* 0x0C */
    s16 _file;      /* 0x0E */
    u8 *_base;      /* 0x10 _bf._base */
    s32 _size;      /* 0x14 _bf._size */
    u8 pad18[0x54 - 0x18];
    void *_data;    /* 0x54 */
    u8 pad58[0x08];
} FILE;

s32 func_0029D2E0(FILE *fp, const char *fmt, va_list ap); /* vfprintf */
extern void *D_003AE98C[]; /* _impure_ptr; unknown size keeps it out of gp-relative addressing */

s32 func_0029AF08(char *str, const char *fmt, ...) {
    s32 ret;
    va_list ap;
    FILE f;

    f._flags = 0x208;
    f._base = f._p = (u8 *)str;
    f._size = f._w = 0x7FFFFFFF;
    f._data = D_003AE98C[0];
    va_start(ap, fmt);
    ret = func_0029D2E0(&f, fmt, ap);
    va_end(ap);
    *f._p = 0;
    return ret;
}
