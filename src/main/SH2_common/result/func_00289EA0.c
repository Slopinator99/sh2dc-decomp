/* CFLAGS: -O2,p */
/* font_printf (src/SH2_common/result.c, beta debug symbols, exact) */
typedef char *va_list;

/* the EE's va_start: step back over the argument registers that the named parameters left unused */
#define va_start(ap, last) \
    ((ap) = (char *)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))

extern int func_0029F710(char *, char *, va_list);
extern char *dicSetStr(char *);
extern void fontPrintWord(char *, int, int, int, int);

void font_printf(char *fmt, int x, int y, int z, ...) {
    char buf[0x100];
    va_list ap;

    va_start(ap, z);
    func_0029F710(buf, fmt, ap);
    fontPrintWord(dicSetStr(buf), x, y, z, 0);
}
