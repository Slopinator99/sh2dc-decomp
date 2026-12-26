#include "version.h"
#define PAL_Y16(y) (((y) - 0x8000) * 8 / 7 + 0x7FFF)

int func_00201370(int a) {
#ifdef VERSION_PAL
    return PAL_Y16((a + 0x800) << 4) + 1;
#else
    return (a + 0x800) << 4;
#endif
}
