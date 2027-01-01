#include "types.h"
#include "version.h"

int func_198B10(int sd_no, float volume, float* pos, int status);
void func_19A640(int sd_no);
int func_1B5D30(int kind, int message);
extern f32 D_01F27D10;

s32 func_01F26480(void) {
    s32 temp_v0;

    temp_v0 = func_1B5D30(V2001(0x10, 0xE), 4);
    if (temp_v0 != 0) {
        func_19A640(0x4268);
        func_198B10(0x426B, 1.0f, &D_01F27D10, 0);
    }
    return temp_v0;
}
