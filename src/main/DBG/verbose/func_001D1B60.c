/* CFLAGS: -O2,p */
/* verbose (src/DBG/verbose.c, beta debug symbols, align) */
typedef char *va_list;

/* the EE's va_start: step back over the argument registers that the named parameters left unused */
#define va_start(ap, last) \
    ((ap) = (char *)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8))

extern int func_0029F710(char *, const char *, va_list); /* vsprintf */
extern void func_001EA410(char *, char *); /* format, string */
extern int execEnv_verbose_level;

void verbose(int level, char *fmt, ...) {
    char buf[0x400];
    va_list ap;

    va_start(ap, fmt);
    if (level <= 0) {
        level = 0;
    }
    if (level >= 9) {
        level = 9;
    }
    if (level <= execEnv_verbose_level) {
        if (func_0029F710(buf, fmt, ap) >= sizeof(buf)) {
            func_001EA410("verbose.c:28> verbose strbuf overflow!!\nverbose.c:29> %sverbose.c:30> halted by error\n", buf);
            for (;;) {
            }
        }
        func_001EA410("%s", buf);
    }
}
