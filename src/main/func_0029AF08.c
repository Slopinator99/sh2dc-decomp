/* CC: ee-gcc -O2 -G8 */
/* sprintf (newlib): named after the public library source */
#include "types.h"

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

s32 vfprintf(FILE *fp, const char *fmt, va_list ap); /* vfprintf */
extern void *D_003AE98C[]; /* _impure_ptr; unknown size keeps it out of gp-relative addressing */

s32 sprintf(char *str, const char *fmt, ...) {
    s32 ret;
    va_list ap;
    FILE f;

    f._flags = 0x208;
    f._base = f._p = (u8 *)str;
    f._size = f._w = 0x7FFFFFFF;
    f._data = D_003AE98C[0];
    va_start(ap, fmt);
    ret = vfprintf(&f, fmt, ap);
    va_end(ap);
    *f._p = 0;
    return ret;
}
