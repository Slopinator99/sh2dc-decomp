/* CC: ee-gcc -O2 -G0 */
typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8)
#define va_end(ap) ((void)0)
extern void *D_003B11AC;
void func_002AA8E8(void);
int func_002AABC8(const char *, va_list);
int func_002AB1C8(const char *fmt, ...)
{
    va_list ap;
    void *old = D_003B11AC;
    int r;

    D_003B11AC = func_002AA8E8;
    va_start(ap, fmt);
    r = func_002AABC8(fmt, ap);
    D_003B11AC = old;
    va_end(ap);
    return r;
}
