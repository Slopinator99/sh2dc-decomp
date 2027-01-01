/* CC: ee-gcc -O2 -G8 */
#include "types.h"
#include "version.h"

f32 HH_ClassWrapper_Float_Clamp(f32 v, f32 lo, f32 hi) {
    register f32 r __asm__("$f12") = v;
    __asm__("max.s %0, %0, %1" V2001A(, "\n\tnop") : "+f"(r) : "f"(lo));
    __asm__("min.s %0, %0, %1" V2001A(, "\n\tnop") : "+f"(r) : "f"(hi));
    {
        register f32 o __asm__("$f0");
        __asm__("mov.s %0, %1" : "=f"(o) : "f"(r));
        return o;
    }
}
