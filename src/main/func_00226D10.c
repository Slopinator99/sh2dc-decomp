/* mcEndFrame: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

extern MC_WORK2 *D_011F3300;
void mcClearGameData();
void mcClearActiveFlag();

void mcEndFrame(void) {
    if (D_011F3300->autoload >= 0) {
        mcClearGameData();
    }
    mcClearActiveFlag();
}
