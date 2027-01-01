#include "types.h"
#include "version.h"

int SeCallPos(int sd_no, float volume, float* pos, int status);
void SeStop(int sd_no);
int EvSubItemGetAndAnim(int kind, int message);
extern f32 D_01F27D10;

s32 func_01F26480(void) {
    s32 temp_v0;

    temp_v0 = EvSubItemGetAndAnim(V2001(0x10, 0xE), 4);
    if (temp_v0 != 0) {
        SeStop(0x4268);
        SeCallPos(0x426B, 1.0f, &D_01F27D10, 0);
    }
    return temp_v0;
}
