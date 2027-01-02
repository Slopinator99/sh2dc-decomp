/* CFLAGS: -O2,p */
/* mcIsIconRead: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 fsSync();
typedef struct { s8 pad[V2001(0x2B4E8, 0x1FB48)]; s32 a; s32 b; } W;
extern W *D_011F3300;

s32 mcIsIconRead(void) {
    return fsSync(1, D_011F3300->a) >= 0 && fsSync(1, D_011F3300->b) != 0;
}
