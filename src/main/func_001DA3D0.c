/* CFLAGS: -O2,p */
/* drawStageEffects: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
extern u8 D_012361E4, D_01236269; extern s32 D_011800A0, D_011800A4, D_011800A8, D_01101B88, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C;
void enEfctDraw(void); s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); void enDrawRadar(void); void mcClearActiveFlag(void); void SetSavePointName(s32);
void drawStageEffects(void) {
    enEfctDraw();
    if ((D_012361E4 & 0x10) && shPadGetPress(0, 0x2000000000000000LL) && shPadGetTrigger(0, 1) && shPadGetPress(0, 0x2000000000000LL) && shPadGetPress(0, 0x4000000000000LL) && !shPadGetPress(0, 0x1F3900000FF00F00LL) && !((s64)(D_011800A8 | (D_011800A0 | D_011800A4)) & 1)) {
        if (++D_01236269 > 4) {
            D_01236269 = 0;
        }
    }
    enDrawRadar();
    if (shPadGetPress(0, 0x10000) && shPadGetPress(0, 0x40000) && shPadGetPress(0, 0x200) && shPadGetPress(0, 0x2000000) && shPadGetPress(0, 0x200000) && !shPadGetPress(0, 0xAF000) && shPadGetTrigger(0, 1)) {
        mcClearActiveFlag();
        SetSavePointName(0);
        D_01101B88 = 9;
        D_01101B8C = 0;
        D_01101B90 = 0;
        D_01101B94 = 0;
        D_01101B98 = 0;
        D_01101B9C = 0;
    }
}
