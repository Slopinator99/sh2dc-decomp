/* CC: ee-gcc -O2 -G0 */
/* printfDouble: a name of ours, the original name is not known */
/* RODATA: 0x3CB8C0 */
#include "types.h"
#include "sce/sifrpc_types.h"

extern void (*D_003B11AC)(s32); s32 __fixunsdfdi(f64); s32 printfDoubleToInt(s32);void scePrintf(char *, s32);
void printfDouble(f64 x) { s32 e = 0, v; if (x < 0.0) { x = 0.0 - x; D_003B11AC('-'); } if (x < 0.1) { while (x < 0.1) { x *= 10.0; e--; } } else if (x >= 1.0) { while (x >= 1.0) { x /= 10.0; e++; } } v = printfDoubleToInt(__fixunsdfdi(x * 1000000.0)); scePrintf("0.%d", v); if (e >= 0) scePrintf("e+%d", e); else scePrintf("e%d", e); }
