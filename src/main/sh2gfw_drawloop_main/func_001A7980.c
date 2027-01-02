/* FOG_ROOM (src/sh2gfw_drawloop_main.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 *drawEnvGetCurrent();

s32 FOG_ROOM(void) {
    switch (*drawEnvGetCurrent()) {
    case 0x50001:
    case 0x90048:
    case 0xB00B9:
    case 0xB00BD:
    case 0xB00C1:
    case 0xC0029:
    case 0xC0047:
    case 0xC005B:
    case 0xD0035:
    case 0xD0049:
    case 0xE0005:
#ifndef VERSION_2001
    case 0x10000D:
    case 0x100015:
    case 0x10001D:
    case 0x100031:
    case 0x100035:
    case 0x10003D:
    case 0x100051:
    case 0x100055:
#endif
        return 1;
    default:
        return 0;
    }
}
