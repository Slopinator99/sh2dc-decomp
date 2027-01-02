/* map_DATA_LOAD (src/sh2gfw_all_sysinit.c, beta debug symbols, exact) */
#include "types.h"

#define NULL ((void *)0)
void clAllInitCollisionData();
void kari_init_colidata();
void emptyStub13D0();
void sh2gfw_util_zeroq();
void sh2gfw_init_zeroQ_BMAN();
int sh2gfw_LoadSet_SemiTransTEX();
void sh2gfw_AllClear_TrMAN();
void map_DATA_LOAD();
int loadBgTEX_Replace();
void loadBgMAP_AllClear();
int loadBg1x1_GetIdForDrawEnv();
void* loadBg1x1_GetTrTexFile();
extern char Area_Data_Man[];
typedef struct {
    u8 pad[0xC90];
} MapData;
extern MapData D_00E82D80[4];
s32 drawEnvChangeRoom();

void map_DATA_LOAD(void) {
    s32 temp_v0;
    s32 var_s0;
    s8 *temp_s1;

    loadBgTEX_Replace(1, 0, NULL, 0);
    loadBgMAP_AllClear();
    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        sh2gfw_init_zeroQ_BMAN(&D_00E82D80[var_s0]);
    }
    sh2gfw_AllClear_TrMAN();
    clAllInitCollisionData();
    kari_init_colidata();
    sh2gfw_util_zeroq(Area_Data_Man, 0x25);
    emptyStub13D0();
    temp_s1 = loadBg1x1_GetTrTexFile();
    temp_v0 = loadBg1x1_GetIdForDrawEnv();
    drawEnvChangeRoom(temp_v0, 1);
    sh2gfw_LoadSet_SemiTransTEX(temp_v0, temp_s1);
}
