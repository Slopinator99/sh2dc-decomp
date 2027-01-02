/* CC: ee-gcc -O2 -G0 */
/* kprintf: a name of ours, the original name is not known */
typedef char *va_list;
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8)
#define va_end(ap) ((void)0)
extern void *D_003B11AC;
void kputchar(void);
int printfCore(const char *, va_list);
int kprintf(const char *fmt, ...)
{
    va_list ap;
    void *old = D_003B11AC;
    int r;

    D_003B11AC = kputchar;
    va_start(ap, fmt);
    r = printfCore(fmt, ap);
    D_003B11AC = old;
    va_end(ap);
    return r;
}
