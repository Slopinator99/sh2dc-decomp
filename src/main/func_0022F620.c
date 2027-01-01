/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

s32 func_001C6B10();
typedef struct { s8 pad[V2001(0x2B4E8, 0x1FB48)]; s32 a; s32 b; } W;
extern W *D_011F3300;

s32 func_0022F620(void) {
    return func_001C6B10(1, D_011F3300->a) >= 0 && func_001C6B10(1, D_011F3300->b) != 0;
}
