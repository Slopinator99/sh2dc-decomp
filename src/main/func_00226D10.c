/* mcEndFrame: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef struct {
    s8 pad0[V2001(0x2B4F4, 0x1FB54)];
    short x2B4F4;
} McWork;
extern McWork *D_011F3300;
void mcClearGameData();
void mcClearActiveFlag();

void mcEndFrame(void) {
    if (D_011F3300->x2B4F4 >= 0) {
        mcClearGameData();
    }
    mcClearActiveFlag();
}
