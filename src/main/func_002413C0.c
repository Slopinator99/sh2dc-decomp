/* CFLAGS: -O1,p */
/* drawEnvIsSubScenarioStage: a name of ours, the original name is not known */
#include "types.h"

s32 *drawEnvGetCurrent();
extern u8 D_0123626C;

s32 drawEnvIsSubScenarioStage(void) {
    s32 temp_v1;

    if (D_0123626C == 1) {
        switch (*drawEnvGetCurrent() >> 0x10) {
        case 3:
        case 9:
            return 0;
        }
        return 1;
    }
    return 0;
}
