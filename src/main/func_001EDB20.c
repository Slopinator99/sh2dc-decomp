#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 step_init_STAGE();
s32 func_001D74D0();
s32 ConnectCharaWorkReset();
s32 CharaDataLoadStage();
s32 loadBgCLD_Replace();
s32 func_00285600();
s32 LoadBgCharaInit();
extern s32 D_01101BA4;
extern void *stage;

s32 func_001EDB20(void) {
    s32 (*temp_v0)();

    step_init_STAGE();
    loadBgCLD_Replace(0, 0, 0, 0);
    loadBgCLD_Replace(1, 0, 0, 0);
    loadBgCLD_Replace(2, 0, 0, 0);
    loadBgCLD_Replace(3, 0, 0, 0);
    CharaDataLoadStage();
    if ((D_01101BA4 >> 3) & 1) {
        ConnectCharaWorkReset();
        D_01101BA4 &= ~8;
    }
    func_001D74D0();
    temp_v0 = M2C_FIELD(stage, s32 (**)(), 0x18);
    if (temp_v0 != NULL) {
        temp_v0();
    }
    LoadBgCharaInit();
    func_00285600(0, 0);
    return 0;
}
