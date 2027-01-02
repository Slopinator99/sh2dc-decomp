/* stageLoadStep: a name of ours, the original name is not known */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
s32 step_init_STAGE();
s32 charaCreatePlayer();
s32 ConnectCharaWorkReset();
s32 CharaDataLoadStage();
s32 loadBgCLD_Replace();
s32 LoadBgEventInit();
s32 LoadBgCharaInit();
extern s32 D_01101BA4;
extern Stage_Data *stage;

s32 stageLoadStep(void) {
    void (*temp_v0)(void);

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
    charaCreatePlayer();
    temp_v0 = stage->stage_init;
    if (temp_v0 != NULL) {
        temp_v0();
    }
    LoadBgCharaInit();
    LoadBgEventInit(0, 0);
    return 0;
}
