/* EvProgUseElevatorKey (src/Event/stage/stg_tgs_trial.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"

#define M2C_ERROR(d) (0)
int EvSubItemUse0(int kind, int message, int se, int stereo, float* pos, int xxx);
int EvProgUseElevatorKey();

s32 EvProgUseElevatorKey(void) {
    return EvSubItemUse0(V2001(0x25, 0x22), 0x1B, 0, 0, M2C_ERROR(/* Read from unset register $a4 */), M2C_ERROR(/* Read from unset register $a5 */));
}
