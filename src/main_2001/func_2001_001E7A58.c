/* CC: ee-gcc -O2 -G8 */
/* 2001 releases only. newlib fiprintf: fprintf without floating point (func_00296930) */
#include "types.h"

s32 func_2001_001EE810();

typedef char *va_list;
/* mwccps2 va_start: varargs registers are spilled below __builtin_next_arg; args_info(1) = named int arg regs */
#define va_start(ap, last) ((ap) = (va_list)__builtin_next_arg(last) - (8 - __builtin_args_info(1)) * 8)
#define va_end(ap) ((void)0)

void func_2001_001E7A58(s32 a, s32 b, ...) {
    va_list ap;

    va_start(ap, b);
    func_2001_001EE810(a, b, ap);
    va_end(ap);
}
