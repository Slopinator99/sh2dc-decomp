/* wrap_printf_init (src/Multi_thr/kernel/wrap_printf.c, beta debug symbols, exact) */
#include "types.h"

s32 wrapPrintSetBuffer();
s32 dbAlwaysZero();

void wrap_printf_init(void) {
    wrapPrintSetBuffer(dbAlwaysZero(0x10000), 0x10000, 1);
}
